#include <bits/stdc++.h>

using namespace std;

int main() {
    int cantidadUno;
    int cantidadDos;

    cin >> cantidadUno;
    cin >> cantidadDos;

    vector<int> numeros(cantidadUno);
    vector<int> otrosNumeros(cantidadDos);

    for (int i = 0; i < cantidadUno; i++) {
        cin >> numeros[i];
    }

    for (int i = 0; i < cantidadDos; i++) {
        cin >> otrosNumeros[i];
    }

    // dp[i] = longitud de la subsecuencia comun más larga que termina en la posición i
    vector<int> dp(cantidadUno, 1);  // cada número por sí solo forma una subsecuencia de longitud 1

    // Para cada posición i, miramos todas las posiciones anteriores j
    for (int i = 1; i < cantidadUno; i++) {
        for (int j = 0; j < i; j++) {
            // Si numeros[j] < numeros[i], podemos extender la subsecuencia que termina en j
            if (numeros[j] < numeros[i]) {
                dp[i] = max(dp[i], dp[j] + 1);
            }
        }
    }

    // La respuesta es el máximo valor en dp
    int longitudMaxima = *max_element(dp.begin(), dp.end());

    cout << longitudMaxima;

    return 0;
}