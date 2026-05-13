#include <bits/stdc++.h>
using namespace std;

#define FIN ios::sync_with_stdio(false); cin.tie(0); cout.tie(0)
typedef long long ll;

int main() {
	FIN;
	int w;
	if (!(cin >> w)) return 0;
	if (w > 2 && w % 2 == 0) cout << "YES\n";
	else cout << "NO\n";
	return 0;
}

/*
#include <iostream>
using namespace std;

int main()
{
    int n = 0;
    cin >> n;
    if (((n - 2) % 2 == 0) && (n - 2 > 0))
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }
    puts("");
    return 0;
}
*/