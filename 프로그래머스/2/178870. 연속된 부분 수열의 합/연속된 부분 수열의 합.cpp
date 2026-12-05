#include <bits/stdc++.h>

using namespace std;

vector<int> solution(vector<int> sequence, int k) {
    int n = sequence.size();
    int l = 0;
    long long sum = 0;
    int mn = 1e9;          // 지금까지 찾은 가장 짧은 길이
    int first = 0, second = 0;

    for(int r = 0 ; r < n ; r++){
        sum += sequence[r];              // 오른쪽 원소 추가

        while(sum > k){                  // k보다 크면 왼쪽 원소 제거
            sum -= sequence[l];
            l++;
        }

        if(sum == k && r - l < mn){      // 더 짧을 때만 갱신
            mn = r - l;
            first = l;
            second = r;
        }
    }

    return {first, second};
}