#include <bits/stdc++.h>

using namespace std;

vector<string> v;

bool cmp(string a, string b){
    return a + b > b + a;
}

string solution(vector<int> numbers) {
    string answer = "";
    
    for(auto it : numbers){
        v.push_back(to_string(it));
    }
    
    sort(v.begin(), v.end(), cmp);
    
    for(auto it : v){
        answer += it;
    }
    
    if(answer[0] == '0') answer = "0";
    
    return answer;
}