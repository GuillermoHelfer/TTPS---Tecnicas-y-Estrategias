#include <bits/stdc++.h>
using namespace std;

#define FIN ios::sync_with_stdio(0); cin.tie(0)

typedef long long ll;
const ll MOD = 1e9 + 7;
const int MAXA = 1000;

ll bc[MAXA+1][MAXA+1];

int main() {
    FIN;

    // Precalcular tabla de binomiales
    for (int n = 0; n <= MAXA; n++) {
        bc[n][0] = 1;
        bc[n][n] = 1;
        for (int k = 1; k < n; k++) {
            bc[n][k] = (bc[n-1][k-1] + bc[n-1][k]) % MOD;
        }
    }

    int q;
    cin >> q;
    for (int i = 0; i < q; i++) {
        int a, b;
        cin >> a >> b;
        cout << bc[a][b] << '\n';
    }

    return 0;
}
