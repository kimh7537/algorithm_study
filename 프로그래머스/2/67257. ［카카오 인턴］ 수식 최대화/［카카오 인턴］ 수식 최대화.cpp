#include <bits/stdc++.h>

using namespace std;

vector<long long> num;
vector<long long> operand;
vector<long long> permutation;

long long calculate(){
    vector<long long> t1 = num;
    vector<long long> t2 = operand;
    vector<int> temp;
    
    for(auto it : permutation){
        for(int i = 0 ; i < t2.size() ; i++){
            if(t2[i] == it){
                long long n = 0;
                if(t2[i] == '*') n = t1[i] * t1[i + 1];
                else if(t2[i] == '+') n = t1[i] + t1[i + 1];
                else n = t1[i] - t1[i + 1];
                
                t1.erase(t1.begin() + i, t1.begin() + i + 2);
                t1.insert(t1.begin() + i, n);
                t2.erase(t2.begin() + i, t2.begin() + i + 1);
                i = -1;
            }
        }
        // cout << "\nhello\n";
        // for(auto it : t1) cout << it << " ";
        // cout << "\nhello 2\n";
        // for(auto it : t2) cout << it << " ";
        // cout << "\n";
    }
    
    return abs(t1[0]);
}

long long solution(string expression) {
    long long answer = 0;
    
    int temp = 0;
    for(int i = 1 ; i < expression.size() ; i++){
        if(expression[i] == '-' || expression[i] == '*' || expression[i] == '+'){
            num.push_back(stoi(expression.substr(temp, i - temp)));
            operand.push_back(expression[i]);
            if(find(permutation.begin(), permutation.end(), expression[i]) == permutation.end()){
                permutation.push_back(expression[i]);
            }
            temp = i + 1;
        }
    }
    num.push_back(stoi(expression.substr(temp, expression.size() - temp)));
    
    
    // for(auto it : num) cout << it << " ";
    // cout << "\n";
    // for(auto it : operand) cout << it << " ";
    
    //조합 고르기 + 조합으로 값 구하기
    sort(permutation.begin(), permutation.end());

    do{
        // cout << "\n";
        // for(auto it : permutation) cout << it << " ";
        answer = max(answer, calculate());
    }while(next_permutation(permutation.begin(), permutation.end()));
    
    
    return answer;
}