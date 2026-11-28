#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    int n;
    long long k, t;
    if (!(cin >> n >> k >> t)) return 0;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    sort(a.begin(), a.end());

    vector<pair<long long, long long>> intervals;
    for (int i = 0; i < n; i++) {
        long long l = a[i];
        long long r = a[i] + k;

        if (intervals.empty() || intervals.back().second < l) {
            intervals.push_back({l, r});
        } else {
            intervals.back().second = max(intervals.back().second, r);
        }
    }

    long long push = 0;
    long long cur = 0;

    for (auto interval : intervals) {
        long long l = interval.first;
        long long r = interval.second;
        if (cur >= t) break;
        if (cur < l) {
            long long need = min(l, t);
            long long gap = need - cur;
            long long cnt = (gap + k - 1) / k; // 隙間を埋める回数
            push += cnt;
            cur += cnt * k;
        }
        if (cur >= l) {
            cur = max(cur, r);
        }
    }

    if (cur < t) {
        long long gap = t - cur;
        long long cnt = (gap + k - 1) / k;
        push += cnt;
        cur += cnt * k;
    }

    cout << push << endl;

    return 0;
}