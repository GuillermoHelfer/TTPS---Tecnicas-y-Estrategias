#include <bits/stdc++.h>
using namespace std;

typedef long double tipo;

struct Punto {
    tipo x, y;
    Punto(tipo x = 0, tipo y = 0) : x(x), y(y) {}
};

// Calcula distancia euclídea entre dos puntos
tipo distancia(const Punto& a, const Punto& b) {
    tipo dx = a.x - b.x;
    tipo dy = a.y - b.y;
    return sqrtl(dx * dx + dy * dy);
}

// Encuentra el par más cercano en un pequeño rango (O(n^2) pero con n pequeño)
tipo brute_force(vector<Punto>& puntos, int left, int right) {
    tipo min_dist = 1e18;
    for (int i = left; i <= right; ++i) {
        for (int j = i + 1; j <= right; ++j) {
            min_dist = min(min_dist, distancia(puntos[i], puntos[j]));
        }
    }
    return min_dist;
}

// Busca el par más cercano en la franja (puntos cuya x está dentro de delta de x_mid)
// strip: puntos en la franja, ordenados por y
// delta: distancia mínima conocida
tipo buscar_en_franja(vector<Punto>& strip, tipo delta) {
    tipo min_dist = delta;
    
    // Ordenar por coordenada y
    sort(strip.begin(), strip.end(), [](const Punto& a, const Punto& b) {
        return a.y < b.y;
    });
    
    // Comparar cada punto con sus vecinos cercanos en y
    for (size_t i = 0; i < strip.size(); ++i) {
        for (size_t j = i + 1; j < strip.size(); ++j) {
            // Si la diferencia en y es mayor que delta, no hay más cercanos
            if (strip[j].y - strip[i].y > min_dist) break;
            min_dist = min(min_dist, distancia(strip[i], strip[j]));
        }
    }
    
    return min_dist;
}

// Divide-and-conquer para encontrar el par más cercano
// Precondición: puntos ordenados por x
tipo closest_pair_rec(vector<Punto>& puntos, int left, int right) {
    // Caso base: pocos puntos, usar fuerza bruta
    if (right - left <= 2) {
        return brute_force(puntos, left, right);
    }
    
    // Dividir en mitades
    int mid = (left + right) / 2;
    tipo x_mid = puntos[mid].x;
    
    // Resolver recursivamente cada mitad
    tipo delta1 = closest_pair_rec(puntos, left, mid);
    tipo delta2 = closest_pair_rec(puntos, mid + 1, right);
    
    // Tomar el mínimo de ambas mitades
    tipo delta = min(delta1, delta2);
    
    // Buscar en la franja alrededor de x_mid
    vector<Punto> strip;
    for (int i = left; i <= right; ++i) {
        if (abs(puntos[i].x - x_mid) <= delta) {
            strip.push_back(puntos[i]);
        }
    }
    
    // Buscar en la franja y actualizar delta si es necesario
    tipo delta_franja = buscar_en_franja(strip, delta);
    
    return min(delta, delta_franja);
}

// Función principal: encuentra el par más cercano
tipo closest_pair(vector<Punto>& puntos) {
    int n = (int)puntos.size();
    if (n < 2) return -1;
    
    // Ordenar puntos por coordenada x
    sort(puntos.begin(), puntos.end(), [](const Punto& a, const Punto& b) {
        return a.x < b.x;
    });
    
    return closest_pair_rec(puntos, 0, n - 1);
}

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);
    
    int n;
    cin >> n;
    
    vector<Punto> puntos(n);
    for (int i = 0; i < n; ++i) {
        cin >> puntos[i].x >> puntos[i].y;
    }
    
    tipo resultado = closest_pair(puntos);
    
    cout << fixed << setprecision(6) << resultado << "\n";
    
    return 0;
}
