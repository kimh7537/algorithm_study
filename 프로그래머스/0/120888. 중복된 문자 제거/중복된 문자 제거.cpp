#include <bits/stdc++.h>

using namespace std;

map<char, int> mp;

string solution(string s) {
    string answer = "";
    
    for(int i = 0 ; i < s.size() ; i++){
        if(mp.find(s[i]) == mp.end()){
            mp[s[i]] += 1;
            answer += s[i];
        }
    }
    
    return answer;
}