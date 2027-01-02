#include <vector>
#include <deque>
using namespace std;

vector<int> solution(int m, int n, int h, int w, vector<vector<int>> drops) {
    const int inf = (int)drops.size() + 1;
    vector<int> cell(m * n, inf);
    for (int i = 0; i < (int)drops.size(); ++i) cell[drops[i][0] * n + drops[i][1]] = i + 1;
    const int cols = n - w + 1;
    vector<int> rowMin(m * cols);
    for (int r = 0; r < m; ++r) {
        deque<int> q;
        for (int c = 0; c < n; ++c) {
            while (!q.empty() && q.front() <= c - w) q.pop_front();
            while (!q.empty() && cell[r * n + q.back()] >= cell[r * n + c]) q.pop_back();
            q.push_back(c);
            if (c >= w - 1) rowMin[r * cols + c - w + 1] = cell[r * n + q.front()];
            
        }
    }
    int best = -1, br = 0, bc = 0;
    for (int c = 0; c < cols; ++c) {
        deque<int> q;
        for (int r = 0; r < m; ++r) {
            while (!q.empty() && q.front() <= r - h) q.pop_front();
            while (!q.empty() && rowMin[q.back() * cols + c] >= rowMin[r * cols + c]) q.pop_back();
            q.push_back(r);
            if (r < h - 1) continue;
            int top = r - h + 1, t = rowMin[q.front() * cols + c];
            if (t > best || (t == best && (top < br || (top == br && c < bc)))) {
                best = t; br = top; bc = c;
                
            }
        }
    }
    return {br, bc};
    
}