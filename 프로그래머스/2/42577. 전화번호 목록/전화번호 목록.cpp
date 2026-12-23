#include <bits/stdc++.h>

using namespace std;

unordered_map<string, int> mp;
int len;

bool cmp(string a, string b){
    if(a.size() != b.size()) return a.size() < b.size(); 
    return a < b;
}

bool solution(vector<string> p) {
    bool answer = true;
    
    sort(p.begin(), p.end(), cmp);
    
    for(auto it : p){
        // cout << "it : " << it << "\n";
        len = it.size();

        for(int i = 0 ; i < len ; i++){
            string temp = it.substr(0, i + 1);
            // cout << "temp : " << temp << "\n";
            // cout << "mp[temp] : " << mp[temp] << "\n";
            if(mp[temp] >= 1){
                answer = false;
                return answer;
            }
        }
        mp[it] += 1;
        // cout << "\n";
    }
    
    return answer;
}