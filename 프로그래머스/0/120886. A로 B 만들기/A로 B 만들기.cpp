#include <bits/stdc++.h>

using namespace std;

map<char, int> mp;

int solution(string before, string after) {
    int answer = 1;
    
    if(before.size() != after.size()){
        return 0;
    }
    
    for(int i = 0 ; i < before.size() ; i++){
        mp[before[i]] += 1;
    }
    
    for(int i = 0 ; i < after.size() ; i++){
        mp[after[i]]--;
    }
    
    for(auto it : mp){
        if(it.second != 0){
            answer = 0;
        }
    }
    
    return answer;
}