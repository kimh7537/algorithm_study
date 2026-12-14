#include <bits/stdc++.h>

using namespace std;

int parent[104];
vector<pair<int, pair<int, int>>> p;

int findParent(int a){
    if(parent[a] == a) return a;
    return parent[a] = findParent(parent[a]);
}

void unionFind(int a, int b){
    a = findParent(a);
    b = findParent(b);
    if(a < b) parent[b] = a;
    else parent[a] = b;
}

int solution(int n, vector<vector<int>> costs) {
    int answer = 0;
    
    for(int i = 0 ; i < n ; i++){
        parent[i] = i;
    }
    
    for(vector<int> it : costs){
        int a = it[0];
        int b = it[1];
        int c = it[2];
        p.push_back({c, {a, b}});
    }
    
    sort(p.begin(), p.end());
    
    for(int i = 0 ; i < p.size() ; i++){
        int weight = p[i].first;
        int a = p[i].second.first;
        int b = p[i].second.second;
        
        if(findParent(a) != findParent(b)){
            unionFind(a, b);
            answer += weight;
        }
    }
    
    
    return answer;
}