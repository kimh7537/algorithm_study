#include <bits/stdc++.h>

using namespace std;

vector<int> solution(vector<int> prices) {
    int n = prices.size();
    vector<int> answer(n, 0);
    stack<int> stk;
    
    for(int idx = 0 ; idx < prices.size() ; idx++){
        while(!stk.empty()){
            int before = stk.top();
            if(prices[before] > prices[idx]){
                answer[before] = idx - before;
                stk.pop();
            }else{
                break;
            }
        }
        
        stk.push(idx);
    }
    
    int num = prices.size() - 1;
    while(!stk.empty()){
        int t = stk.top();
        answer[t] = num - t;
        stk.pop();
    }
    
    return answer;
}