#include <bits/stdc++.h>

using namespace std;

vector<int> solution(int brown, int yellow) {
    vector<int> answer;
    
    for(int i = 1 ; i * i <= yellow ; i++){
        for(int j = i ; j * i <= yellow ; j++){
            if(i * j == yellow){
                if(2 * (i + j) + 4 == brown){
                    answer.push_back(j + 2);
                    answer.push_back(i + 2);
                    return answer;
                }
            }
        }
    }
    
    return answer;
}