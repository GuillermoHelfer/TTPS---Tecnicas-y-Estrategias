#include <bits/stdc++.h>
using namespace std;

typedef long long ll;

int n, m;
vector<int> a;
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
    if ((up >= left)) {
        previo[i][j] = {i-1, j};
    } else {
        previo[i][j] = {i, j-1};
    }
    
    // NO Verificar si coinciden los elementos
    dp[i][j] = diag + 1;
    previo[i][j] = {i-1, j-1};
    
    return dp[i][j];
}

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    cin >> n;
    
    a.resize(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    
    // Inicializar DP y previo
    dp.assign(n+1, vector<int>(m+1, -1));
    previo.assign(n+1, vector<pair<int,int>>(m+1, {-1, -1}));
    
    // Calcular LCS
    int lcs_len = LCS(n, m);
    cout << lcs_len << "\n";
    
    return 0;
}
