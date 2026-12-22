#include <bits/stdc++.h>

using namespace std;

vector<string> sp;
vector<string> mp[1004];
map<string, int> m;
string d = " ";

vector<string> split(string s){
    int pos;
    vector<string> vv;
    // cout << "pos : " << s.find(d) << "\n";
    while((pos = s.find(d)) != string::npos){
        string temp = s.substr(0, pos);
        vv.push_back(temp);
        s.erase(0, pos + d.size());
    }
    vv.push_back(s);
    return vv;
}

vector<int> solution(vector<string> id_list, vector<string> report, int k) {
    vector<int> answer;
    int flag = 0;
    
    for(auto it : report){
        sp = split(it);
        // cout << sp[0] << " " << sp[1] << "\n";
        for(int i = 0 ; i < id_list.size() ; i++){
            if(id_list[i] == sp[0]){
                if(find(mp[i].begin(), mp[i].end(), sp[1]) != mp[i].end()) break;
                // cout << "idx : " << i << "\n";
                // for(auto it : mp[i]){
                //     if(it == sp[1]) flag = 1;
                // }
                // if(flag == 0){
                    mp[i].push_back(sp[1]);
                    m[sp[1]] += 1;   
                // }
            }
        }
        // flag = 0;
    }
    
//     for(int i = 0 ; i < id_list.size() ; i++){
//         for(auto it : mp[i]){
//             cout << it << " ";
//         }
//         cout << "\n";
//     }
    
//     for(int i = 0 ; i < id_list.size() ; i++){
//         cout << m[id_list[i]] << "\n";
//     }
    
    int cnt = 0;
    for(int i = 0 ; i < id_list.size() ; i++){
        cnt = 0;
        for(auto it : mp[i]){
            if(m[it] >= k){
                cnt++;
            }
        }
        answer.push_back(cnt);
    }
    
    return answer;
}