#include <bits/stdc++.h>

using namespace std;

int solution(vector<int> numbers) {
    int answer = -1;
    
    sort(numbers.begin(), numbers.end());
    
    int sum = accumulate(numbers.begin(), numbers.end(), 0);
    
    int temp = 0;
    for(int i = 0 ; i < 10 ; i++){
        temp += i;
    }
    
    answer = temp - sum;
    
    return answer;
}