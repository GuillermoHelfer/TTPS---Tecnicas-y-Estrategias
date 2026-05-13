#include <iostream>
#include <bits/stdc++.h>

using namespace std;

int main() {
    int n, i, l;
    char letra;
    string act, aux, num;

    cin >> n;
    vector<string> arg(n);

    for (i = 0; i < n; i++) {
        cin >> act;
        aux.clear();
        l = (int)act.length();
        if (l > 10) {
            aux.push_back(act.front());
            aux += to_string(l - 2);
            aux.push_back(act.back());
        } else {
            aux = act;
        }
        arg[i] = aux;

    }

    for (i = 0; i < n; i++) {
        cout << arg[i] + "\n";
    }

    return 0;

}