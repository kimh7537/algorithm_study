#include <bits/stdc++.h>

using namespace std;

map<string, int> mp;
vector<char> temp;
vector<char> com;
string s;

void combi(int num, int depth){
    if(com.size() == num){
        string ans = "";
        for(auto it : com){
            ans += it;
        }
        mp[ans] += 1;
        return;
    }
    
    for(int i = depth ; i < temp.size() ; i++){
        com.push_back(temp[i]);
        combi(num, i + 1);
        com.pop_back();
    }
}

vector<string> solution(vector<string> orders, vector<int> course) {
    vector<string> answer;
    
    for(int i = 0 ; i < orders.size(); i++){
        s = orders[i];
        for(auto it : s) temp.push_back(it);
        sort(temp.begin(), temp.end());
        
        // for(auto it : temp) cout << it << " ";
        // cout << "\n";
        
        for(auto j : course){
            com.clear();
            if(s.length() < j) continue;
            // cout << "J : " << j << "\n";
            combi(j, 0);
        }

        temp.clear();
    }
    
    // for(auto it : mp){
    //     cout << it.first << " " << it.second << "\n";
    // }
    // cout << "hello\n";

    for(auto it : course){
        int mx = 0;
        for(auto kk : mp){
            if(kk.first.size() == it && kk.second >= 2){
                mx = max(mx, kk.second);
                // cout << kk.first << " " << kk.second << "\n";
            }
        }
        // cout << "mx : " << mx << "\n";
        for(auto kk : mp){
            if(kk.first.size() == it && kk.second == mx){
                // cout << "push : " << kk.first << " " << kk.second << "\n";
                answer.push_back(kk.first);
            }
        }
    }
    
    sort(answer.begin(), answer.end());
    
    return answer;
}