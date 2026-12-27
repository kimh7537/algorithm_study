#include <bits/stdc++.h>

using namespace std;

int prv[30];
bool visited[30];

bool check(char temp){
    int idx = temp - 'A';
    visited[idx] = true;
    
    int chk = 0;
    int nxt = prv[idx]; 
    
    while(nxt != -2){
        if(visited[nxt] == true){
            nxt = prv[nxt];
        }else{
            chk = 1;
            break;   
        }
    }
    
    if(chk == 1) return false;
    else return true;
}

int solution(string skill, vector<string> trees) {
    int answer = 0;
    memset(prv, -1, sizeof(prv));
    memset(visited, false, sizeof(visited));
    
    prv[skill[0] - 'A'] = -2;           // 수정 2
    for(int i = 1 ; i < skill.length() ; i++){
        prv[skill[i] - 'A'] = skill[i - 1] - 'A';
    }
    
    // for(int i = 0 ; i < 5 ; i++){
    //     cout << prv[i] << " ";
    // }
    // cout << "\n";
    // for(int i = 0 ; i < 5 ; i++){
    //     cout << visited[i] << " ";
    // }
    // cout << "\n";
    
    for(auto it : trees){
        int flag = 0;
        for(int i = 0 ; i < it.length() ; i++){
            if(prv[it[i] - 'A'] == -1) continue;
            // cout << it[i] << "\n";
            if(!check(it[i])) { // 성립하지 않으면
                flag = 1;
                break;
            }
        }
        if(flag == 0) answer++;
        // cout << "\n";
        memset(visited, false, sizeof(visited));
    }
    
    return answer;
}