#include <bits/stdc++.h>

using namespace std;

vector<int> solution(vector<int> prices) {
    int n = prices.size();
    vector<int> answer(n);
    stack<int> stk;                     // 아직 안 떨어진 시점의 "인덱스"

    for(int i = 0 ; i < n ; i++){
        while(!stk.empty() && prices[stk.top()] > prices[i]){
            answer[stk.top()] = i - stk.top();      // 지금 떨어짐 → 걸린 시간 확정
            stk.pop();
        }
        stk.push(i);
    }

    while(!stk.empty()){                // 끝까지 안 떨어진 것들
        answer[stk.top()] = n - 1 - stk.top();
        stk.pop();
    }
    return answer;
}