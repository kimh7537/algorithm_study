#include <bits/stdc++.h>

using namespace std;

deque<long long> dq1;
deque<long long> dq2;

int solution(vector<int> queue1, vector<int> queue2) {
    int answer = 0;
    
    for(auto it : queue1){
        dq1.push_back(it);
    }
    for(auto it : queue2){
        dq2.push_back(it);
    }
    
    
    long long num1 = (long long)accumulate(queue1.begin(), queue1.end(), 0LL);
    long long num2 = (long long)accumulate(queue2.begin(), queue2.end(), 0LL);
    
    // cout << num1 << " " << num2 << "\n";
    
    int cnt = queue1.size() * 3;  
    
    long long temp = 0LL;
    while(cnt){
        if(num1 == num2){
            break;
        }
        if(num1 > num2){
            temp = dq1.front();
            dq1.pop_front();
            dq2.push_back(temp);
            num1 -= temp;
            num2 += temp;
        }else if(num1 < num2){
            temp = dq2.front();
            dq2.pop_front();
            dq1.push_back(temp);
            num1 += temp;
            num2 -= temp;
        }
        answer++;
        cnt--;
    }
    
     if(num1 != num2) answer = -1; 
    
    return answer;
}