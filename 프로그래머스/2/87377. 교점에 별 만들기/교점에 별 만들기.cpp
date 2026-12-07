#include <bits/stdc++.h>

using namespace std;

typedef long long ll;   // ← 수정 1: int → long long

vector<string> solution(vector<vector<int>> line) {
    vector<string> answer;
    vector<pair<ll, ll>> v;   // ← 수정 2: pair<int,int> → pair<ll,ll>
    ll maxx = LLONG_MIN;      // ← 수정 3: 타입 ll + 초기값
    ll maxy = LLONG_MIN;
    ll minx = LLONG_MAX;
    ll miny = LLONG_MAX;

    for(int i = 0 ; i < line.size() - 1 ; i++){
        for(int j = i + 1 ; j < line.size() ; j++){
            ll a = line[i][0];
            ll b = line[i][1];
            ll e = line[i][2];
            ll c = line[j][0];
            ll d = line[j][1];
            ll f = line[j][2];
            if(a * d - b * c == 0) continue;

            // ← 수정 4: abs() 제거 (음수여도 % 결과가 0인지는 정확히 판별됨)
            if( (b * f - e * d) % (a * d - b * c) != 0 || (e * c - a * f) % (a * d - b * c) != 0) continue;
            ll x = (b * f - e * d) / (a * d - b * c);
            ll y = (e * c - a * f) / (a * d - b * c);

            maxx = max(maxx, x);
            maxy = max(maxy, y);
            minx = min(minx, x);
            miny = min(miny, y);
            v.push_back({x, y});
        }
    }
    string temp;
    for(ll i = minx ; i <= maxx ; i++){   // ← 수정 5: int i → ll i
        temp += ".";
    }

    for(ll i = miny ; i <= maxy ; i++){   // ← 수정 5: int i → ll i
        answer.push_back(temp);
    }

    for(auto it : v){
        answer[maxy - it.second][it.first - minx] = '*';   // ← 수정 6: 열 인덱스 x - minx
    }

    return answer;
}