#include <vector>
#include <deque>
#include <numeric>
using namespace std;

int solution(vector<int> queue1, vector<int> queue2) {
    deque<long long> q1(queue1.begin(), queue1.end());
    deque<long long> q2(queue2.begin(), queue2.end());

    long long tot1 = accumulate(q1.begin(), q1.end(), 0LL);
    long long tot2 = accumulate(q2.begin(), q2.end(), 0LL);

    if ((tot1 + tot2) % 2 != 0) return -1;   // 홀수면 불가능

    int limit = 2 * (queue1.size() + queue2.size());

    for (int answer = 0; answer <= limit; answer++) {
        if (tot1 == tot2) return answer;

        if (tot1 > tot2) {
            if (q1.empty()) break;
            long long t = q1.front();
            q1.pop_front();
            q2.push_back(t);
            tot1 -= t;
            tot2 += t;
        } else {
            if (q2.empty()) break;
            long long t = q2.front();
            q2.pop_front();
            q1.push_back(t);
            tot2 -= t;
            tot1 += t;
        }
    }
    return -1;
}