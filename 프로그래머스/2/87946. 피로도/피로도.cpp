#include <bits/stdc++.h>

using namespace std;

int num, key, cnt, mc;
int visited[8] = {0,};

void check(vector<vector<int>> v){
    for(int i = 0 ; i < v.size() ; i++){
        if(visited[i] != 1){
            // cout << v[i][0] << " " << v[i][1] << "\n";
            // cout << "key : " << key << " i : " << i << "\n";
            if(v[i][0] > key) continue;
            if(key < 0) continue;
            key -= v[i][1];
            visited[i] = 1;
            cnt++;
            mc = max(mc, cnt);
            // cout << "cnt : " << cnt << " mc : " << mc << "\n\n";
            
            check(v);
            cnt--;
            visited[i] = 0;
            key += v[i][1];
        }
    }
}

int solution(int k, vector<vector<int>> v) {
    int answer = -1;
    num = v.size();
    key = k;
    
    check(v);
    
    // cout << mc << "\n";
    
    return mc;
}