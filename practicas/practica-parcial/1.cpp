using namespace std;
#include <bits/stdc++.h>
#define FIN ios::sync_with_stdio(false); cin.tie(0); cout.tie(0)
#define forr(i, a, b) for (int i = (a); i < (b); ++i)
#define forn(i,b) forr(i,0,b)
#define all(v) v.begin(), v.end()
#define allr(v) v.rbegin(), v.rend()
#define pb push_back
typedef long long ll;

void merge(vector<ll>& a, int left, int mid, int right) {
    vector<ll> tmp;
    tmp.reserve(right - left + 1);
    int i = left, j = mid + 1;
    while (i <= mid && j <= right) {
        if (a[i] <= a[j]) tmp.push_back(a[i++]);
        else tmp.push_back(a[j++]);
    }
    while (i <= mid) tmp.push_back(a[i++]);
    while (j <= right) tmp.push_back(a[j++]);
    for (int k = 0; k < (int)tmp.size(); ++k) a[left + k] = tmp[k];
}

void mergeSort(vector<ll>& a, int left, int right) {
    if (left >= right) return;
    int mid = left + (right - left) / 2;
    mergeSort(a, left, mid);
    mergeSort(a, mid + 1, right);
    merge(a, left, mid, right);
}

// Convenience overload
void mergeSort(vector<ll>& a) {
    if (!a.empty()) mergeSort(a, 0, (int)a.size() - 1);
}

int solve(int n){
    int divisor = 2;
    bool primerFactor = true;
    int count = 0;

    if (n == 2){return 1;}

    if (n % divisor == 0) {
        count ++;
        while (n % divisor == 0) {
            n /= divisor;
        }
    }

    for (divisor = 3; divisor * divisor <= n; divisor += 2) {
        if (n % divisor == 0) {
            count ++;
        }
        while (n % divisor == 0) {
            n /= divisor;
        }
    }

    if (n > 1) { //aca por si el ingresado es un factor
        count ++;
    }
    return count;
}

int main() {
    FIN;
    ll q; 

    cin >> q;

    vector<ll> tests(q);
    
    for (ll i = 0; i < q; i++) {
        cin >> tests[i];
        cout << solve(tests[i]) << "\n";
    }

    sort(tests.begin(), tests.end());
}