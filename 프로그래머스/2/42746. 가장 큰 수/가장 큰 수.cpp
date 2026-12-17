#include <bits/stdc++.h>

using namespace std;

vector<string> v;

bool cmp(string a, string b){
    if(a[0] == b[0]){
        int len = a.size() + b.size();
        for(int i = 0 ; i < len ; i++){
            char one = a[i % a.size()];
            char two = b[i % b.size()];
            if(one != two){
                return one > two;
            }
        }
    }
    return a > b;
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