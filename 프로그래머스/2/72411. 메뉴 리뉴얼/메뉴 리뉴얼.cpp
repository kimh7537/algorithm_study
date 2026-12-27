#include <bits/stdc++.h>

using namespace std;

map<string, int> mp;     // 조합 → 주문한 사람 수
string temp;             // 정렬된 주문 하나
string com;              // 만들고 있는 조합

void combi(int num, int depth){
    if(com.size() == num){
        mp[com] += 1;
        return;
    }

    for(int i = depth ; i < temp.size() ; i++){
        com.push_back(temp[i]);
        combi(num, i + 1);
        com.pop_back();
    }
}

vector<string> solution(vector<string> orders, vector<int> course) {
    vector<string> answer;

    // 1. 주문마다 정렬한 뒤, 길이별 조합을 모두 세기
    for(int i = 0 ; i < orders.size() ; i++){
        temp = orders[i];
        sort(temp.begin(), temp.end());

        for(auto j : course){
            combi(j, 0);
        }
    }

    // 2. 길이별로 가장 많이 주문된 조합만 고르기
    for(auto it : course){
        int mx = 0;
        for(auto kk : mp){
            if(kk.first.size() == it && kk.second >= 2){    // 2명 이상만 후보
                mx = max(mx, kk.second);
            }
        }
        for(auto kk : mp){
            if(kk.first.size() == it && kk.second == mx){   // 동률이면 모두
                answer.push_back(kk.first);
            }
        }
    }

    // 3. 사전순 정렬
    sort(answer.begin(), answer.end());

    return answer;
}