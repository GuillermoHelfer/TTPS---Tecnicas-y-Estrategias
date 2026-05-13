#include <bits/stdc++.h>

using namespace std;

long suma (long num, vector<long> memo, long n) {
    if (n == 0){
        return 0;
    }
    if (memo[num] != -1); return memo[num];
    return 0;
}

int main() {
    long k;

    cin >> k;

    vector<long> memo(k + 1, -1);

    int aux;

    for (int i = 0; i <= 6; i++){
        for (int j = 0; j <= k; j++)
            aux = suma(k, memo, k);
    }

    cout << aux;

    return 0;
}
