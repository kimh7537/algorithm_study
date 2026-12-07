#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

vector<string> solution(vector<vector<int>> line) {
    vector<pair<ll, ll>> v;
    ll maxx = LLONG_MIN, maxy = LLONG_MIN;
    ll minx = LLONG_MAX, miny = LLONG_MAX;

    for (int i = 0; i < line.size(); i++) {
        for (int j = i + 1; j < line.size(); j++) {
            ll a = line[i][0], b = line[i][1], e = line[i][2];
            ll c = line[j][0], d = line[j][1], f = line[j][2];

            ll denom = a * d - b * c;
            if (denom == 0) continue;

            ll xn = b * f - e * d;
            ll yn = e * c - a * f;
            if (xn % denom != 0 || yn % denom != 0) continue;

            ll x = xn / denom, y = yn / denom;
            maxx = max(maxx, x); minx = min(minx, x);
            maxy = max(maxy, y); miny = min(miny, y);
            v.push_back({x, y});
        }
    }

    vector<string> answer(maxy - miny + 1, string(maxx - minx + 1, '.'));
    for (auto [x, y] : v) {
        answer[maxy - y][x - minx] = '*';
    }
    return answer;
}