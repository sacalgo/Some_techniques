#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int dist[404][404];
int parent[404][404];

//i=>x => ... y=> parent[i][j]=>j
void printPath(int i, int j) {
	if (i != j) printPath(i, parent[i][j]);
	cout << j << endl;
}

void solve() {
	int n, m;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (i != j) dist[i][j] = 1e9; //infinite
		}
	}
	/*

	for (int i = 0; i < n; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		dist[a][b] = 1;

	}
	//transitive closure
	//Reachability
	for (int k = 0; k < n; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				dist[i][j] = dist[i][j] | (dist[i][k] & dist[k][j]);
			}
		}
	}
	*/

	//Find the Shortest Cycle
	for (int i = 0; i < n; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		dist[a][b] = c;

	}
	for (int k = 0; k < n; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
			}
		}
	}
	//dist[i][i]=>//smallest cycle (min of cycle)
	int ans = 1e9;
	for (int i = 0; i < n; i++) {
		ans = min(ans, dist[i][i]); //smallest cycle
	}
	//cout<<ans<<endl; //smallest cycle


	//Negative cycle
	if (ans < 0) {
		cout << "YES\n";
	} else {
		cout << "No\n" << endl;
	}

	//find the diameter of a graph=>longest shortest path
	//Diameter-> diagmeter (shortest path between any i to j)
	//max of all distance array  excluding non-reachable ones
	//**this question  was appeared in  ICPC world finals 2006




	/*
	// parent[i][j] i=>x=>y=> ... => parent[i][j] =>j
	//2D parent array
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			parent[i][j] = i;
		}
	}
	for (int i = 0; i < n; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		dist[a][b] = min(dist[a][b], c);

	}

	for (int k = 0; k < n; k++) {
		for (int i = 0; i < n; i++) {
			for (int j = 0; j < n; j++) {
				if (dist[i][j] > dist[i][k] + dist[k][j]) {
					dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
					parent[i][j] = par[k][j];
				}
			}
		}
	}
	*/

	//dist[a][b] stored in it


}

int main() {

//fast i/o
	ios_base::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);

#ifndef ONLINE_JUDGE
	freopen("input.txt", "r", stdin);
	freopen("output.txt", "w", stdout);
#endif
#ifndef ONLINE_JUDGE
	freopen("error.txt", "w", stderr);
#endif
	solve();

	return 0;
}