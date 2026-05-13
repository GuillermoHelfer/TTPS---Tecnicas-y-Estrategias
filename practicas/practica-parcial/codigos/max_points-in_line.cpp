#include <bits/stdc++.h>
using namespace std;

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
        return sqrtl((double)x * x + (double)y * y);
    }
};

// Comparador para reducir fracciones (pendientes) a forma canónica
// Retorna (dy, dx) en forma irreducible con dx > 0 (o dx == 0 con dy > 0 para vertical)
pair<long long, long long> reducir_fraccion(long long dy, long long dx) {
    if (dx == 0) {
        // Pendiente vertical
        return {dy > 0 ? 1LL : -1LL, 0LL};
    }
    if (dy == 0) {
        // Pendiente horizontal
        return {0LL, 1LL};
    }
    // Reducir a forma canónica
    long long g = __gcd(abs(dy), abs(dx));
    dy /= g;
    dx /= g;
    // Garantizar dx > 0
    if (dx < 0) {
        dx = -dx;
        dy = -dy;
    }
    return {dy, dx};
}

// Máximo número de puntos en una recta: O(n^2 log n)
// Para cada punto, calcula pendientes a todos los demás y cuenta con un mapa
int max_puntos_en_recta(vector<Punto>& pts) {
    int n = (int)pts.size();
    if (n <= 2) return n;
    
    int ans = 0;
    
    // Para cada punto como base
    for (int i = 0; i < n; ++i) {
        map<pair<long long, long long>, int> pendientes;
        int duplicados = 0;
        int max_en_este = 0;
        
        // Calcular pendientes desde pts[i] a todos los demás
        for (int j = 0; j < n; ++j) {
            if (i == j) continue;
            
            long long dy = (long long)(pts[j].y - pts[i].y);
            long long dx = (long long)(pts[j].x - pts[i].x);
            
            // Si los puntos son idénticos (duplicados)
            if (dy == 0 && dx == 0) {
                duplicados++;
                continue;
            }
            
            // Reducir pendiente a forma canónica
            auto slope = reducir_fraccion(dy, dx);
            pendientes[slope]++;
        }
        
        // Encontrar la pendiente más frecuente
        for (auto& [slope, cnt] : pendientes) {
            max_en_este = max(max_en_este, cnt);
        }
        
        // Sumar: pts[i] + máximo de puntos con la misma pendiente + duplicados
        ans = max(ans, max_en_este + duplicados + 1);
    }
    
    return ans;
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;
    
    vector<Punto> pts(n);
    for (int i = 0; i < n; ++i) {
        cin >> pts[i].x >> pts[i].y;
    }
    
    int resultado = max_puntos_en_recta(pts);
    cout << resultado << "\n";
    
    return 0;
}