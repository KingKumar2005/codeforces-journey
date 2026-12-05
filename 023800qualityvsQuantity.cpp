#include <bits/stdc++.h>
using namespace std;

string solution() {
    int n;
    cin >> n;

    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    if (n <= 2) {
        return "NO";
    }

    sort(a.rbegin(), a.rend());

    long long sum_red = a[0];
    long long sum_blue = a[n - 1] + a[n - 2];

    int left = 1;       // next largest element for Red
    int right = n - 3;  // next smallest element for Blue

    while (left < right) {
        if (sum_red > sum_blue) {
            return "YES";
        }
        sum_red += a[left++];
        sum_blue += a[right--];
    }

    return (sum_red > sum_blue) ? "YES" : "NO";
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