#include <bits/stdc++.h>

using namespace std;

int calc(int n, vector<int> &memo, const vector<int>& monedas) {
    int res;

    if (memo[n] != -1) {
        return memo[n];
    }

    if (n == 0) {
        res = 0;
    }
    else{
        res = INT_MAX;
        for (int i=0; i < monedas.size(); i++){
            int subproblema = n - monedas[i];
            if (subproblema < 0){
                continue;
            }
            int subres = calc(subproblema, memo, monedas);
            if (subres != INT_MAX) {
                res = min(res, subres + 1);
            }
        }
    }
    memo[n] = res;
    return res;
}

int main() {
    int n, x;

    cin >> n;
    cin >> x;

    int res;

    vector<int> monedas (n);
    vector<int> memo (x+1, -1);

    for (int i=0; i<n; i++){
        cin >> monedas[i];
    }

    if (x == 0){
        cout << 0;
        return 0;
    }

    res = calc(x, memo, monedas);

    if (res == INT_MAX){
        cout << -1;
    }
    else{
        cout << res;
    }

    return 0;
}