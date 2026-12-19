#include <bits/stdc++.h>

using namespace std;

map<string, int> mp;

string solution(vector<string> p, vector<string> c) {
    string answer = "";
    
    for(auto it : p){
        mp[it] += 1;
    }
    
    for(auto it : c){
        mp[it]--;
    }
    
    
    for(auto it : p){
        if(mp[it] > 0){
            answer = it;
        }
    }
    
    return answer;
}