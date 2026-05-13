#include <bits/stdc++.h>

using namespace std;

int main() {
    int cantidadObjetos, capacidadMaxima;

    cin >> cantidadObjetos;
    cin >> capacidadMaxima;

    vector<int> pesos(cantidadObjetos);
    vector<int> valores(cantidadObjetos);

    for (int i = 0; i < cantidadObjetos; i++) {
        cin >> pesos[i];
    }

    for (int i = 0; i < cantidadObjetos; i++) {
        cin >> valores[i];
    }

    // DP con optimización de espacio: solo usamos un array 1D
    // maximoValor[capacidad] = máximo valor alcanzable con esa capacidad
    vector<int> maximoValor(capacidadMaxima + 1, 0);

    // Procesamos cada objeto
    for (int objeto = 0; objeto < cantidadObjetos; objeto++) {
        // Recorremos de derecha a izquierda para evitar usar el mismo objeto múltiples veces
        for (int capacidad = capacidadMaxima; capacidad >= pesos[objeto]; capacidad--) {
            int noTomarObjeto = maximoValor[capacidad];
            int tomarObjeto = maximoValor[capacidad - pesos[objeto]] + valores[objeto];
            maximoValor[capacidad] = max(noTomarObjeto, tomarObjeto);
        }
    }

    cout << maximoValor[capacidadMaxima];
   
    return 0;
}