#include <bits/stdc++.h>

using namespace std;

int v[5][5];
int cnt;
int dx[4] = {-2, 0, 0, 2};
int dy[4] = {0, 2, -2, 0};

int bx[4] = {-1, -1, 1, 1};
int by[4] = {1, -1, 1, -1};

int cx[4] = {-1, 0, 0, 1};
int cy[4] = {0, 1, -1, 0};

int check(){
    for(int i = 0 ; i < 5 ; i++){
        for(int j = 0 ; j < 5 ; j++){
            if(v[i][j] != 2) continue;
            int ny = 0;
            int nx = 0;
            for(int k = 0 ; k < 4 ; k++){
                ny = i + cy[k];
                nx = j + cx[k];
                if(nx < 0 || ny < 0 || nx >= 5 || ny >= 5 ) continue;
                if(v[ny][nx] == 2) return 0;
            }
            for(int k = 0 ; k < 4 ; k++){
                ny = i + dy[k];
                nx = j + dx[k];
                if(nx < 0 || ny < 0 || nx >= 5 || ny >= 5 ) continue;
                if(v[ny][nx] != 2) continue;
                if(k == 0 && v[i][j - 1] != 1) return 0;
                if(k == 1 && v[i + 1][j] != 1) return 0;
                if(k == 2 && v[i - 1][j] != 1) return 0;
                if(k == 3 && v[i][j + 1] != 1) return 0;
            }
            for(int k = 0 ; k < 4 ; k++){
                ny = i + by[k];
                nx = j + bx[k];
                if(nx < 0 || ny < 0 || nx >= 5 || ny >= 5 ) continue;
                if(v[ny][nx] != 2) continue;
                if(k == 0 && (v[i][j - 1] != 1 || v[i + 1][j] != 1)) return 0;
                if(k == 1 && (v[i][j - 1] != 1 || v[i - 1][j] != 1)) return 0;
                if(k == 2 && (v[i][j + 1] != 1 || v[i + 1][j] != 1)) return 0;
                if(k == 3 && (v[i][j + 1] != 1 || v[i - 1][j] != 1)) return 0;
            }
        }
    }
    
    return 1;
}


vector<int> solution(vector<vector<string>> p) {
    vector<int> answer;
    
    for(vector<string> i : p){
        for(int j = 0 ; j < 5 ; j++){
            string temp = i[j];
            for(int k = 0 ; k < temp.size() ; k++){
                if(temp[k] == 'P'){
                    v[j][k] = 2;
                }else if(temp[k] == 'X'){
                    v[j][k] = 1;
                }else if(temp[k] == 'O'){
                    v[j][k] = 0;
                }
            }
        }
        cnt = check();
        cout << "\n\n";
        answer.push_back(cnt);
    }
    
    
    return answer;
}