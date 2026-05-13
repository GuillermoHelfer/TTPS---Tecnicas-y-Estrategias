#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

const ll MOD = 1e9 + 7;

ll modular_exp_iter(ll x, ll y, ll n) {  //mi transcripcion
    ll res = 1;
    while (y != 0) {
        if (y % 2 == 1)
            res = (res * x) % n;
        x = (x * x) % n;
        y /= 2;
    }
    return res;
}

int main() {
    int n;

    cin >> n;

    vector<pair<ll, ll>> v(n);

    for (int i = 0; i < n; i++) {
        long long a, y;
        cin >> v[i].first >> v[i].second;
    }

    for (int i = 0; i < n; i++) {
        cout << modular_exp_iter(v[i].first, v[i].second, MOD) << '\n';
    }
}
