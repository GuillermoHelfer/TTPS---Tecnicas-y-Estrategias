#include <bits/stdc++.h>
 
using namespace std;
 
// Macro to set up fast input/output (disables sync and unties cin/cout)
#define FIN ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
 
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
 
int main() {
    FIN;
 
    int n;
    cin >> n;

    vector<Punto> puntos(n);
    for (int i = 0; i < n; ++i) {
        cin >> puntos[i].x >> puntos[i].y;
    }

    int countpos = 0, countneg = 0;

    for (int i = 0; i < n; i++) {
        Punto v1 = puntos[(i+1)%n] - puntos[i];
		Punto v2 = puntos[(i+2)%n] - puntos[(i+1)%n];
		tipo val = v1^v2;
		if(val > 0) countpos++;
		if(val < 0) countneg++;
    }

    //si la cantidad total es igual a la cantidad de positivos o negativos, entonces en poly convexo
    if(countpos == n or countneg == n) {
		cout << "YES\n";
	} 
    else {
		cout << "NO\n";
	}

    return 0;
}