#include <bits/stdc++.h>
 
using namespace std;
 
// Macro to set up fast input/output (disables sync and unties cin/cout)
#define FIN ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
 
typedef long double tipo;

typedef long long ll;
 
struct Punto {
    tipo x, y;
    Punto(tipo x=0, tipo y=0) : x(x), y(y) {}
 
    Punto operator+(const Punto& other) const {
        return Punto(x + other.x, y + other.y);
    }
 
    Punto operator-(const Punto& other) const {
        return Punto(x - other.x, y - other.y);
    }
 
    tipo operator*(const Punto& other) const {
        return x * other.x + y * other.y;
    }
 
    Punto operator*(tipo escalar) const {
        return Punto(x * escalar, y * escalar);
    }
 
    tipo operator^(const Punto& other) const {
        return x * other.y - y * other.x;
    }
 
    double mod() const {
        return sqrtl(x * x + y * y);
    }

};

ll producto_en_cruz_entre_dos(Punto a, Punto b) {
    return a.x * b.y - a.y * b.x;
}

int main() {
    FIN;
 
    ll n;
    cin >> n;

    vector<Punto> puntos(n);
    for (ll i = 0; i < n; i++) {
        cin >> puntos[i].x >> puntos[i].y;
    }

    ll ans = 0;

    for (ll i = 0; i < n; i++) {
        ans += producto_en_cruz_entre_dos(
                    puntos[i], 
                    puntos[(i+1)%n]
                );
    }

    cout << abs(ans) << '\n';

    return 0;
}