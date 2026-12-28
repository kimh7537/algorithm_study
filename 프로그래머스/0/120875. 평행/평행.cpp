#include <bits/stdc++.h>

using namespace std;

map<double, int> mp;
vector<int> v;

int solution(vector<vector<int>> dots) {
    int answer = 0;
    
    for(int i = 0 ; i < 4 ; i++){
        for(int j = i + 1 ; j < 4 ; j++){
            
            for(int k = 0 ; k < 4 ; k++) {
                if(k != i && k != j) {
                    v.push_back(k);
                }
            }
            
            int n1 = v[0];
            int n2 = v[1];
            v.clear();
            
            int nx = dots[i][0] - dots[j][0];
            int ny = dots[i][1] - dots[j][1];
            // cout << "ny : " << ny << " nx : " << nx << "\n";
            // cout << (double)ny / (double)nx << " " << ny % nx << "\n";
            double temp1 = (double)ny / (double)nx;
            // mp[(double) ny / nx] += 1;
            
            int dx = dots[n1][0] - dots[n2][0];
            int dy = dots[n1][1] - dots[n2][1];
            double temp2 = (double)dy / (double)dx;
            
            if(temp1 == temp2) answer = 1;
        }
    }
    // cout << "\n";
    // for(auto it : mp){
    //     cout << it.first << " " << it.second << "\n";
    //     if(it.second >= 2) answer = 1;
    // }
    
    return answer;
}