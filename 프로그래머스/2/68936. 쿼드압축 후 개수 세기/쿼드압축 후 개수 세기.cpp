#include <bits/stdc++.h>

using namespace std;

int maxzero, maxone;
vector<vector<int>> v;
int n;

void check(int start1, int start2, int num){
    // cout << "start1 : " << start1 << " start2 : " << start2 << " num : " << num << "\n";
    if(num == 1){
        if(v[start1][start2] == 0) maxzero++;
        else if(v[start1][start2] == 1) maxone++;
        return;
    }
    
    int t1 = 0;
    int t2 = 0;
    for(int i = start1 ; i < start1 + num ; i++){
        for(int j = start2 ; j < start2 + num ; j++){
            if(v[i][j] == 0){
                t1++;
            }else if(v[i][j] == 1){
                t2++;
            }
        }
    }
    // cout << "t1 : t2 : " << t1 << " " << t2 << "\n";
    if(t1 == num * num){
        maxzero += 1;
        return;
    }else if(t2 == num * num){
        maxone += 1;
        return;
    }
    
    check(start1,           start2,           num/2);
    check(start1,           start2 + num/2,   num/2);
    check(start1 + num/2,   start2,           num/2);
    check(start1 + num/2,   start2 + num/2,   num/2);
}

vector<int> solution(vector<vector<int>> arr) {
    vector<int> answer;
    v = arr;
    
    check(0, 0, arr.size());
    
    answer.push_back(maxzero);
    answer.push_back(maxone);
    
    return answer;
}