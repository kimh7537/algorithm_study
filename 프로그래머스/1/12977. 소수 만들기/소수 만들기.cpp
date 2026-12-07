#include <bits/stdc++.h>
using namespace std;

int check(int temp){
    if(temp <= 1) return 0;
    if(temp % 2 == 0) return 0;
    for(int i = 3 ; i * i <= temp ; i++){
        if(temp % i == 0){
            return 0;
        }
    }
    return 1;
}

int solution(vector<int> nums) {
    int answer = 0;
    
    for(int i = 0 ; i < nums.size() ; i++){
        for(int j = i + 1 ; j < nums.size() ; j++){
            for(int k = j + 1 ; k < nums.size() ; k++){
                int temp = nums[i] + nums[j] + nums[k];
                if(check(temp)) answer++;
            }
        }
    }

    return answer;
}