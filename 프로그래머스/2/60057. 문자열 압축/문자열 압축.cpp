#include <bits/stdc++.h>

using namespace std;

string sen;

int calc(int num){
    int cnt = 1;
    string temp = "";
    string prev = "";
    string res = "";

    for(int i = 0 ; i < sen.size() ; i += num){
        prev = temp;
        temp = "";
        for(int j = i ; j < i + num ; j++){
            if(j >= sen.size()) break;
            temp += sen[j];
        }
        // cout << "prev : " << prev << " temp : " << temp << "\n";
        if(temp == prev){
            cnt++;
        }else{
            if(prev != ""){
                if(cnt > 1) res += to_string(cnt);
                res += prev;
                cnt = 1;
            }
        }
        // cout << "cnt : " << cnt << "\n";
        // cout << "res : " << res << "\n\n";
    }
    if(cnt > 1) res += to_string(cnt);
    res += temp;
    // cout << "final cnt : " << cnt << "\n";
    // cout << "final res :" << res << ":" << "\n";
    // cout << "length : " << res.size() << "\n";
    return res.size();
}

int solution(string s) {
    int answer = s.size(); 
    sen = s;
    
    for(int i = 1 ; i <= s.size() / 2 ; i++){
        cout << "i : " << i << "\n";
        answer = min(answer, calc(i));
    }
    
    return answer;
}