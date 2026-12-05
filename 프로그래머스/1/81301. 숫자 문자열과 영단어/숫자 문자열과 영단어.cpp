#include <bits/stdc++.h>

using namespace std;

map<string, string> mp;

int solution(string s) {
    int answer = 0;
    string result = "";
    
    mp["zero"] = "0";
    mp["one"] = "1";
    mp["two"] = "2";
    mp["three"] = "3";
    mp["four"] = "4";
    mp["five"] = "5";
    mp["six"] = "6";
    mp["seven"] = "7";
    mp["eight"] = "8";
    mp["nine"] = "9";
    
    string temp = "";
    for(int i = 0 ; i < s.size() ; i++){
        if('0' <= s[i] && s[i] <= '9'){
            result += s[i];
            temp = "";
            continue;
        }
        temp += s[i];
        if(mp.find(temp) != mp.end()){
            result += mp[temp];
            temp = "";
        }
        
    }
    cout << result << "\n";
    answer = stoi(result);
    return answer;
}