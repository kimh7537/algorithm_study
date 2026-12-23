#include <bits/stdc++.h>

using namespace std;

int lp = 10;
int rp = 10;

vector<int> two = {3, 1, 0, 1, 2, 1, 2, 3, 2, 3, 4};
vector<int> five = {2, 2, 1, 2, 1, 0, 1, 2, 1, 2, 3};
vector<int> eight = {1, 3, 2, 3, 2, 1, 2, 1, 0, 1, 2};
vector<int> zero = {0, 4, 3, 4, 3, 2, 3, 2, 1, 2, 1};

int arr[11][11] = {0,};

string solution(vector<int> numbers, string hand) {
    string answer = "";
    
    for(int i = 0 ; i < two.size() ; i++){
        arr[2][i] = two[i];
    }
    for(int i = 0 ; i < five.size() ; i++){
        arr[5][i] = five[i];
    }
    for(int i = 0 ; i < eight.size() ; i++){
        arr[8][i] = eight[i];
    }
    for(int i = 0 ; i < zero.size() ; i++){
        arr[0][i] = zero[i];
    }
    
    for(auto it : numbers){
        if(it == 1 || it == 4 || it == 7){
            lp = it;
            answer += 'L';
        }else if(it == 3 || it == 6 || it == 9){
            rp = it;
            answer += 'R';
        }else if(it == 2 || it == 5 || it == 8 || it == 0){
                int num1 = arr[it][lp];
                int num2 = arr[it][rp];
                if(num1 == num2){
                    if(hand == "left") {
                        lp = it;
                        answer += 'L';
                    }else{
                        rp = it;
                        answer += 'R';
                    }
                }else if(num1 > num2){
                    rp = it;
                    answer += 'R';
                }else if(num1 < num2){
                    lp = it;
                    answer += 'L';
                }
        }
    }
    
    
    return answer;
}