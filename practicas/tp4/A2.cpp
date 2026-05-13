#include <bits/stdc++.h>
 
using namespace std;
 
// Macro to set up fast input/output (disables sync and unties cin/cout)
#define FIN ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
 
typedef long long tipo; // OJO SI ESTO ES LONG DOUBLE EL C++ le agarra depresion y tarda mucho

const tipo EPS = 1e-9; // epsilon para comparaciones de punto flotante
 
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

    int t;
    cin >> t;

    for (int i = 0; i < t; i++) {
        Punto p1, p2, p3;
        cin >> p1.x >> p1.y >> p2.x >> p2.y >> p3.x >> p3.y;
        
        Punto v1 = p2 - p1;
        Punto v2 = p3 - p2;
        
        // obtener la direccion del giro usando el producto cruzado
        tipo val = v1 ^ v2;

        if (val > EPS) {
            cout << "LEFT" << '\n';
        }
        else if (val < -EPS) {
            cout << "RIGHT" << '\n';
        }
        else {
            cout << "TOUCH" << '\n';
        }
    }

    return 0;
}