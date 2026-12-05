#include <bits/stdc++.h>
using namespace std;

long long solution() {
    int n;
    cin >> n;

    long long min_range_k = LLONG_MIN;
    long long max_range_k = LLONG_MAX;
    vector<pair<int, long long>> p(n);

    for (int i = 0; i < n; i++) {
        int a;
        long long x;
        cin >> a >> x;
        p[i] = {a, x};

        if (a == 1) {
            min_range_k = max(min_range_k, x);
        } else if (a == 2) {
            max_range_k = min(max_range_k, x);
        }
    }

    if (min_range_k > max_range_k) {
        return 0;
    }

    long long count_valid = max_range_k - min_range_k + 1;
    for (const auto& k : p) {
        if (k.first == 3 && k.second >= min_range_k && k.second <= max_range_k) {
            count_valid -= 1;
        }
    }
    return count_valid;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        cout << solution() << '\n';
    }
    return 0;
}