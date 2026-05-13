using namespace std;
#include <bits/stdc++.h>
#include <iostream>
#define FIN ios::sync_with_stdio(false); cin.tie(0); cout.tie(0)
#define forr(i, a, b) for (int i = (a); i < (b); ++i)
#define forn(i,b) forr(i,0,b)
#define all(v) v.begin(), v.end()
#define allr(v) v.rbegin(), v.rend()
#define pb push_back

struct Primos {
    typedef long long ll;
    vector<int> listaPrimos; // lista de numeros primos
    vector<int> minPrimo; // menor primo que divide a i
    // Saber el menor primo que divide a un numero nos permite
    // factorizar mas rapido
    vector<bool> esPrimo; // True si es primo
    Primos(int n) {criba(n);}
    void criba(int n) {
        minPrimo.resize(n+1);
        esPrimo.resize(n+1,true); // En principio son todos primos
        esPrimo[0] = esPrimo[1] = false; // El 1 no es primo
        for(int i = 2; i <= n; i++) {
            if(!esPrimo[i]) continue;
            listaPrimos.push_back(i);
            for(ll j = 1LL*i*i; j <= n; j += i) {
                if(esPrimo[j]) {
                    esPrimo[j] = false;
                    minPrimo[j] = i;  //SI NO ANDA, aca se puede cambiar por if (minPrimo[j] == 0) -> minPrimo[j] = i;  
                    // i es el menor primo que divide a j
                }
            }
        }
    }
    bool testPrimalidad(ll x) {
        if(x < esPrimo.size()) return esPrimo[x];
        ll maxPrimo = listaPrimos.back();
        // Asegurarse que esten hallados todos los primos
        // menores o igual a sqrt(x) en la criba
        for (int p : listaPrimos) {
            if (1LL*p*p > x) break;
            if (x % p == 0) return false;
        }
        return true;
    }
};

typedef long long ll;

ll buscar_intervalo (int a, int b) {
    
}

int main() {
    FIN;

    Primos primos(2000000);

    int q;

    cin >> q;

    vector<pair<int,int>> n(q);

    for (int i = 0; i < q; i++) {
        cin >> n[i].first;
        cin >> n[i].second;
    }

    list<int> completo {};
    
    for (int i = 0; i < q; i++) {   
        cin >> n[i].first;
        cin >> n[i].second;
    }


    for (int i = 0; i < q; i++) {
        ll cant_primos = 0;

        int inf = n[i].first;
        int sup = n[i].second;

        while (inf <= sup) {
            if (primos.testPrimalidad(inf))
                cant_primos ++;
            inf++;
        }

        cout << cant_primos;

    }

    return 0;
}