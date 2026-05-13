#include <bits/stdc++.h>

using namespace std;

int main() {
	int sandia;
	cin >> sandia;
	if(sandia % 2 == 0 and sandia > 3){
		cout << "YES\n";
		return 0;	
	}
	cout << "NO\n";
	return 0;
}