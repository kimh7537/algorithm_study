#include <bits/stdc++.h>

using namespace std;

vector<int> res;
vector<string> spl;

void makeRes(int n, int k){
    while(n >= k){
        res.push_back(n % k);
        n /= k;
    }
    res.push_back(n);
    reverse(res.begin(), res.end());
    return;
}

bool check(string temp){
    long long n = stoll(temp);
    if(n <= 1) return false;
    if(n == 2) return true;
    if(n % 2 == 0) return false;
    for(int i = 3 ; i * i <= n ; i++){
        if(n % i == 0) return false;
    }
    return true;
}

int solution(int n, int k) {
    int answer = 0;
    
    makeRes(n, k);
    
    string temp = "";
    for(auto it : res) {
        if(it == 0){
            spl.push_back(temp);
            temp = "";
            continue;
        }
        temp += to_string(it);
    }
    if(temp != "") spl.push_back(temp);
    
    for(auto it : spl) {
        if(it == "") continue;
        if(check(it)) answer++;
    }
     
    return answer;
}