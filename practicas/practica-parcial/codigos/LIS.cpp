#include <bits/stdc++.h>
using namespace std;

// LIS: two implementations
// 1) lis_n2: O(n^2) dynamic programming (keeps original Python approach)
// 2) lis_nlogn: O(n log n) patience algorithm (tails with lower_bound)

int lis_n2(const vector<long long>& a) {
    int n = (int)a.size();
    if (n == 0) return 0;
    vector<int> dp(n, 1);
    for (int i = n - 1; i >= 0; --i) {
        for (int j = i + 1; j < n; ++j) {
            if (a[j] > a[i]) dp[i] = max(dp[i], dp[j] + 1);
        }
    }
    return *max_element(dp.begin(), dp.end());
}

int lis_nlogn(const vector<long long>& a) {
    vector<long long> tails; // tails[len-1] = minimum possible tail of increasing subseq of length len
    for (long long x : a) {
        auto it = lower_bound(tails.begin(), tails.end(), x);
        if (it == tails.end()) tails.push_back(x);
        else {
            if (*it % *tails.end() == 0)
                *it = x;
        }
    }
    return (int)tails.size();
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    if (!(cin >> n)) return 0;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];

    // Use the O(n log n) algorithm by default. If you need the exact
    // behavior of the original O(n^2) approach, call lis_n2(a).
    int ans = lis_nlogn(a);
    cout << ans << '\n';
    return 0;
}
