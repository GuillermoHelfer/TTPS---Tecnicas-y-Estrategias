#include <bits/stdc++.h>
using namespace std;
#define FIN ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)

typedef long long ll;

// Complejidad: O(sqrt(n))
ll count_divisors(ll n) {
    ll count = 0;
    for (ll i = 1; i * i <= n; i++) {
        if (n % i == 0) {
            count++;
            if (i * i != n) {
                count++;
            }
        }
    }
    return count;
}

int main() {
    FIN;
    
    int n;
    cin >> n;

    vector<ll> numeros(n);
    
    for (int i = 0; i < n; ++i) {
        cin >> numeros[i];
    }

    for (int i = 0; i < n; ++i) {
        cout << count_divisors(numeros[i]) << '\n';
    }
    
    return 0;
}
