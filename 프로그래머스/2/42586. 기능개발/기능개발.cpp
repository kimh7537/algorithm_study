#include <bits/stdc++.h>

using namespace std;

vector<int> v;
int num, p, s, cnt;

vector<int> solution(vector<int> progresses, vector<int> speeds) {
    vector<int> answer;
    
    for(int i = 0 ; i < progresses.size() ; i++){
        p = progresses[i];
        s = speeds[i];
        p = 100 - p;
        num += (p / s);
        
        if(p%s > 0 && p % s < s) {
            num++;
        }
        // cout << num << " ";
        answer.push_back(num);
        num = 0;
    }
    
    num = answer[0];
    cnt++;
    for(int i = 1 ; i < answer.size() ; i++){
        if(answer[i] <= num){
            cnt++;
        }else{
            v.push_back(cnt);
            num = answer[i];
            cnt = 1;
        }
    }
    v.push_back(cnt);
    
    
    return v;
}