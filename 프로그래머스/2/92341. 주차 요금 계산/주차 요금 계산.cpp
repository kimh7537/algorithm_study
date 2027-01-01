#include <bits/stdc++.h>

using namespace std;

map<string, pair<int, string>> mp;
map<string, int> mp1;
// vector<string, int> v;

int toMinutes(const string& t) {
    return stoi(t.substr(0, 2)) * 60 + stoi(t.substr(3, 2));
}

vector<string> split(string s, string d){
    long long pos = 0LL;
    string temp = "";
    vector<string> v;
    while((pos = s.find(d)) != string::npos){
        temp = s.substr(0, pos);
        v.push_back(temp);
        s.erase(0, pos + d.length());
    }
    v.push_back(s);
    return v;
}

// int calc(string a, )

vector<int> solution(vector<int> fees, vector<string> records) {
    vector<int> answer;
    vector<string> temp;
    string d = " ";
    
    for(auto it : records){
        temp = split(it, d);
        // cout << temp[1] << " " << temp[0] << " " << temp[2] << "\n";
        if(mp.find(temp[1]) != mp.end()){
            int a = mp[temp[1]].first;
            if(temp[2] == "OUT"){
                // cout << "OUT : " << temp[1] << " " << temp[0] << " " << temp[2] << "\n";
                // cout << "toMinutes : " << toMinutes(temp[0]) << " a : " << a << "\n";
                mp[temp[1]] = {0, temp[2]};
                mp1[temp[1]] += (toMinutes(temp[0]) - a);
            }else if(temp[2] == "IN"){
                // cout << "IN : " << temp[1] << " " << temp[0] << " " << temp[2] << "\n";
                mp[temp[1]] = {toMinutes(temp[0]), temp[2]};   
            }
        }else{
            // cout << "first : " << temp[1] << " " << temp[0] << " " << temp[2] << "\n";
            mp[temp[1]] = {toMinutes(temp[0]), temp[2]};   
        }
    }
    // cout << "\n\n";
    for(auto it : mp){
        if(it.second.second == "IN"){
            mp1[it.first] += (toMinutes("23:59") - it.second.first);
        }
    }
    
    for(auto it : mp1){
        // cout << it.first << " " << it.second << "\n";
        if(it.second <= fees[0]) {
            // cout << fees[1] << "\n";
            answer.push_back(fees[1]);
            continue;
        }
        int t = 0;
        if((it.second - fees[0]) % fees[2] > 0) {
            t = (it.second - fees[0]) / fees[2] + 1;
        }else{
            t = (it.second - fees[0]) / fees[2];
        }
        // cout << "tt : " << t << "\n";
        answer.push_back(fees[1] + (t * fees[3]));
        // cout << fees[1] + (t * fees[3]) << "\n";
    }
    
    
    return answer;
}