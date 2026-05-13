#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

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
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    // Input: three integers a y n (base, exponent, modulus)
    // Example: 2 10 1000 -> computes (2^10) % 1000 = 24
    long long a, y, n;
    if (!(cin >> a >> y >> n)) return 0;
    cout << mod_pow(a, y, n) << '\n';
    return 0;
}
