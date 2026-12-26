#include <bits/stdc++.h>

using namespace std;

vector<int> solution(vector<int> prices) {
    vector<int> answer;

    for(int i = 0 ; i < prices.size() ; i++){
        int num = prices[i];
        int cnt = 0;
        for(int j = i + 1 ; j < prices.size() ; j++){
            cnt++;                      // ★ 1초 지남 (떨어지는 순간도 포함)
            if(num > prices[j]){
                break;                  // ★ 떨어졌으면 멈춤
            }
        }
        answer.push_back(cnt);
    }
    return answer;
}