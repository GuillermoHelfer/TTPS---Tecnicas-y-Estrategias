#include <bits/stdc++.h>
using namespace std;
#define FIN ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
typedef long long ll;

bool cumple (int a, int b) {
    if ((a <= b) and (b % a == 0)) {
        return true;
    }
    return false;
}

int lis_n2(const vector<long long>& a) {
    int n = (int)a.size();
    if (n == 0) return 0;
    vector<int> dp(n, 1);
    for (int i = n - 1; i >= 0; --i) {
        for (int j = i + 1; j < n; ++j) {
            if (cumple(a[i], a[j])) dp[i] = max(dp[i], dp[j] + 1);
        }
    }
    return *max_element(dp.begin(), dp.end());
}

int lis_nlogn(const vector<long long>& a) {
    vector<long long> subseq; // subseq[len-1] = minimum possible tail of increasing subseq of length len
    for (long long x : a) {
        auto it = lower_bound(subseq.begin(), subseq.end(), x);
        if (it == subseq.end()){
            subseq.push_back(x);
        }
        else
            *it = x;
    }
    return (int)subseq.size();
}

int main() {
    FIN;

    int n;
    cin >> n;

    vector<ll> x(n);

    for (int i = 0; i < n; ++i) cin >> x[i];

    // Use the O(n log n) algorithm by default. If you need the exact
    // behavior of the original O(n^2) approach, call lis_n2(a).
    int ans = lis_nlogn(x);
    cout << ans << '\n';
    return 0;
}
