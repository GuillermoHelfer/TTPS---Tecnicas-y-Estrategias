#include <bits/stdc++.h>

using namespace std;

long calc(vector<long> &memo, long n) {
    long result;
    if (memo[n] != -1) return memo[n];

    if (n <= 2) result = 1;
    else{
        result = calc(memo, n - 1) + calc(memo, n - 2);
    }
    return result;
}

int main() {

    long k;

    cin >> k;

    vector<long> memo(k + 1, -1);

    cout << (calc(memo, k) % 10^9 + 7);

    return 0;
}