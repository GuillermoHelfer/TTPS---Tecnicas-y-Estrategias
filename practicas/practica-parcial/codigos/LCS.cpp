#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int n, m;
vector<int> a, b;
vector<vector<int>> dp;
vector<vector<pair<int,int>>> previo;

// Top-Down LCS con memoización
int LCS(int i, int j) {
    if (i == 0 || j == 0) {
        dp[i][j] = 0;
        previo[i][j] = {0, 0};
        return 0;
    }
    
    if (dp[i][j] != -1) {
        return dp[i][j];
    }
    
    // Calcular recursivamente
    int up = LCS(i-1, j);
    int left = LCS(i, j-1);
    int diag = LCS(i-1, j-1);
    
    // Determinar el mejor valor
    dp[i][j] = max(up, left);
    if (up >= left) {
        previo[i][j] = {i-1, j};
    } else {
        previo[i][j] = {i, j-1};
    }
    
    // Verificar si coinciden los elementos
    if (a[i-1] == b[j-1] && diag + 1 > dp[i][j]) {
        dp[i][j] = diag + 1;
        previo[i][j] = {i-1, j-1};
    }
    
    return dp[i][j];
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> n >> m;
    
    a.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    b.resize(m);
    for (int i = 0; i < m; i++) {
        cin >> b[i];
    }
    
    // Inicializar DP y previo
    dp.assign(n+1, vector<int>(m+1, -1));
    previo.assign(n+1, vector<pair<int,int>>(m+1, {-1, -1}));
    
    // Calcular LCS
    int lcs_len = LCS(n, m);
    cout << lcs_len << "\n";
    
    // Reconstruir el LCS
    vector<int> lcs;
    pair<int,int> estado_actual = {n, m};
    
    while (estado_actual.first > 0 && estado_actual.second > 0) {
        int x = estado_actual.first;
        int y = estado_actual.second;
        int sx = previo[x][y].first;
        int sy = previo[x][y].second;
        
        // Verificar que los índices sean válidos
        if (sx < 0 || sy < 0) {
            break;
        }
        
        // Si viene de la diagonal, es un match
        if (sx == x-1 && sy == y-1) {
            lcs.push_back(a[sx]);
        }
        
        estado_actual = {sx, sy};
    }
    
    reverse(lcs.begin(), lcs.end());
    
    // Imprimir el LCS
    for (int i = 0; i < (int)lcs.size(); i++) {
        cout << lcs[i];
        if (i < (int)lcs.size() - 1) cout << " ";
    }
    if (lcs.size() > 0) cout << "\n";
    
    return 0;
}
