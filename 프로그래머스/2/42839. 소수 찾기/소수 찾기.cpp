#include <bits/stdc++.h>

using namespace std;

vector<int> v;
set<int> s;
int n;

int check(int num){
    if(num <= 1) return 0;
    if(num == 2) return 1;
    if(num % 2 == 0) return 0;
    for(int i = 3 ; i * i <= num ; i++){
        if(num % i == 0) return 0;
    }
    return 1;
}

int solution(string numbers) {
    int answer = 0;
    
    n = numbers.length();
    
    for(int i = 0 ; i < n ; i++){
        v.push_back(numbers[i] - '0');
    }
    
    sort(v.begin(), v.end());
    
    do{
        for(int i = 1 ; i <= n ; i++){
            string temp = "";
            for(int j = 0 ; j < i ; j++){
                temp += to_string(v[j]);
            }
            s.insert(stoi(temp));
        }
    }while(next_permutation(v.begin(), v.end()));
    
    for(auto it : s) {
        cout << it << "\n";
        if(check(it)){
            answer++;
            // cout << it << "\n";
        }
        // cout << stoi(it) << "\n";
    }
    
    return answer;
}