#include <bits/stdc++.h>

using namespace std;

vector<int> solution(vector<int> sequence, int k) {
    int n = sequence.size();
    int l = 0, r = 0;
    int sum = sequence[0];   // 현재 구간 [l, r]의 합
    int mn = 1e9;
    vector<int> answer(2);

    while(r < n){
        if(sum < k){
            // 합이 작으면 → 오른쪽으로 늘린다
            r++;
            if(r < n) sum += sequence[r];
        }
        else if(sum > k){
            // 합이 크면 → 왼쪽을 줄인다
            sum -= sequence[l];
            l++;
        }
        else{
            // 합이 k면 → 길이 비교 후 기록
            if(r - l < mn){
                mn = r - l;
                answer[0] = l;
                answer[1] = r;
            }
            // 다음 구간을 찾기 위해 왼쪽을 줄인다
            sum -= sequence[l];
            l++;
        }
    }

    return answer;
}