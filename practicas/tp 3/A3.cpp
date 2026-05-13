#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

struct Edge {
	int x, y; // y es el next node
	ll w;
	
};
 
struct Node {
	int x; ll d;
	bool const operator < (const Node aux) const {
		return d > aux.d;
	}
};

int main() {
    int n; //n = numero de vertices del poligono

    cin >> n;

    vector<vector<Edge>> grafo;

    int x, y;
    for (int i = 0; i < n; i++)
    {
        cin >> x, y;
        
        //hacer conexion entre estas dos computadoras
    }
    
    vector<ll> rutaPosible;


    if (rutaPosible.empty){
        cout << "IMPOSIBLE";
    }
    else
    {
         for (int i = 0; i < n; i++)
    {
        cout << rutaPosible[i];
    }
    }
    
   
    

    return 0;
}