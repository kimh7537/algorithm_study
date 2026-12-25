#include <bits/stdc++.h>

using namespace std;

bool check(string temp){
    stack<char> stk;
    for(int i = 0 ; i < temp.size() ; i++){
        if(temp[i] == '(' || temp[i] == '[' || temp[i] == '{'){
            stk.push(temp[i]);
        }
        else if(!stk.empty()){
            if(temp[i] == ')' && stk.top() == '('){
                stk.pop();
            }
            else if(temp[i] == ']' && stk.top() == '['){
                stk.pop();
            }
            else if(temp[i] == '}' && stk.top() == '{'){
                stk.pop();
            }
        }
        else{
            stk.push(temp[i]);
        }
    }
    
    if(stk.size() > 0) return false;
    else return true;
}

int solution(string s) {
    int answer = 0;
    
    for(int i = 0 ; i < s.size() ; i++){
        string temp = s.substr(i, s.size() - i) + s.substr(0, i);
        // cout << temp << "\n";
        if(check(temp)){
            answer++;
        }
    }
    
    return answer;
}