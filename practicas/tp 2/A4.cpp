#include <bits/stdc++.h>
using namespace std;
#define forr(i, a, b) for (int i = (a); i < (b); ++i)
#define forn(i,b) forr(i,0,b)
#define all(v) v.begin(), v.end()
#define allr(v) v.rbegin(), v.rend()
#define pb push_back
typedef long long ll;

const int MOD = 1e9 + 7;
ll countPermutations(const vector<int>& coins, int target) {
    vector<ll> ways(target + 1, 0);
    ways[0] = 1;
    for (int v = 1; v <= target; ++v) {
        for (int c : coins) {
            if (v - c >= 0) ways[v] = (ways[v] + ways[v - c]) % MOD;
        }
    }
    return ways[target];
}

int main() {

    int n, x;

    cin >> n;
    cin >> x;

    vector<int> coins(n);

    for (int i = 0; i < n; ++i) {
        cin >> coins[i];
    }

    cout << countPermutations(coins, x) << "\n";

    return 0;
}   