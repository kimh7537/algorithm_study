#include <bits/stdc++.h>

using namespace std;

string solution(string s) {
    string answer = "";
    
    for(int i = 0 ; i < s.size() ; i++){
        if('A' <= s[i] && s[i] <= 'Z'){
            s[i] = s[i] + 32;
        }
    }
    
    for(int i = 0 ; i < s.size() ; i++){
        if('a' <= s[i] && s[i] <= 'z'){
            answer += s[i];
        }else if(s[i] == '-' || s[i] == '_' || s[i] == '.'){
            answer += s[i];
        }else if('0' <= s[i] && s[i] <= '9'){
            answer += s[i];
        }
    }
    
    cout << "answer : " << answer << "\n";
    
    string temp = "";
    int flag = 0;
    for(int i = 0 ; i < answer.size() ; i++){
        if(answer[i] == '.' && flag == 0){
            flag = 1;
            temp += answer[i];
        }else if(answer[i] == '.' && flag == 1){
            continue;
        }else if(answer[i] != '.' && flag == 1){
            flag = 0;
            temp += answer[i];
        }else if(answer[i] != '.' && flag == 0){
            temp += answer[i];
        }
    }
    
    if(temp.size() > 0 && temp[0] == '.'){
        temp.erase(0, 1);
    }
    if(temp.size() > 0 && temp[temp.size() - 1] == '.'){
        temp.erase(temp.size() - 1, 1);
    }
    if(temp.size() == 0){
        temp += "a";
    }
    if(temp.size() >= 16){
        temp = temp.substr(0, 15);
        if(temp[14] == '.'){
            temp = temp.substr(0, 14);
        }
    }
    if(temp.size() <= 2){
        char t;
        if(temp.size() == 2) {
            t = temp[1];
            temp += t;
        }
        else if(temp.size() == 1) {
            t = temp[0];
            temp += t;
            temp += t;
        }
    }
    
    cout << "s : " << temp << "\n";
    
    return temp;
}