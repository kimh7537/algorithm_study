#include <bits/stdc++.h>

using namespace std;

vector<string> res;
int visited[10];
set<string> s;
int idx;

bool check(string a, string b){
    if(a.size() != b.size()) return false;
    
    int flag = 1;
    for(int i = 0 ; i < a.size() ; i++){
        if(b[i] == a[i]) continue;
        else if(a[i] == '*') continue;
        else {
            flag = 0;
            break;
        }
    }
    if(flag == 1) return true;
    else return false;
}

void calculate(vector<string> user, vector<string> banned){
    if(res.size() == banned.size()){
        vector<string> result = res;
        string temp = "";
        // for(auto it : res) temp += it;
        // cout << "not sort temp : " << temp << "\n";
        // temp = "";
        sort(result.begin(), result.end());
        for(auto it : result) temp += it;
        // cout << "temp : " << temp << "\n\n";
        s.insert(temp);
        return;
    }
    
    for(int i = 0 ; i < user.size() ; i++){
        if(visited[i]) continue;
        // cout << i << " "<< idx << " user[i] : " << user[i] << " banned[idx] : " << banned[idx] << "\n";
        if(!check(banned[idx], user[i])) continue;
        // cout << "recursive user[i] : " << user[i] << "\n";
        res.push_back(user[i]);
        visited[i] = true;
        idx++;
        // string temp = "";
        // for(auto it : res) temp += it;
        // cout << "mid temp : " << temp << "\n";
        calculate(user, banned);
        res.pop_back();
        visited[i] = false;
        idx--;
    }
    
}

int solution(vector<string> user, vector<string> banned) {
    int answer = 0;
    
    calculate(user, banned);
    
    return s.size();
}