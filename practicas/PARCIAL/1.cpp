#include <bits/stdc++.h>
using namespace std;
#define FIN ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)

typedef long long ll;

typedef long double tipo;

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

tipo distancia(const Punto& a, const Punto& b) {
    tipo dx = a.x - b.x;
    tipo dy = a.y - b.y;
    return sqrtl(dx * dx + dy * dy);
}

int main () {
    FIN;

    int n;

    cin >> n;

    vector<Punto> puntos(n);
    for (ll i = 0; i < n; i++) {
        cin >> puntos[i].x;
        cin >> puntos[i].y;
    }

    ll max_dist = 0;

    sort(puntos.begin(), puntos.end(), [](const Punto& a, const Punto& b) {
        return a.x < b.x;
    });

    for (int i = 0; i < n - 1; i++) {
        ll dist_act = distancia(puntos[i], puntos[i+1]);
        if (dist_act > max_dist) {
            max_dist = dist_act;
        }
    }

    cout << fixed << setprecision(10) << abs(max_dist) << "\n";
    
    return 0;
}