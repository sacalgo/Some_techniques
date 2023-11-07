#include <bits/stdc++.h>
using namespace std;
#define ll long long int

vector<vector<int>>g;
vector<int>vis;
bool is_bip;

void dfs(int node, int color) {
	//cout<<"node =>"<<node<<'\n';
	vis[node] = color;
	//enumerate through all the neighbours
	for (auto v : g[node]) {
		if (!vis[v]) {
			// 3^color
			// 1^2^color
			dfs(v, 3 - color);
		} else {
			if (vis[v] == vis[node]) {
				is_bip = false;
			}
		}
	}

}

void solve() {

	int n, m;
	cin >> n >> m;
	//in test cases before resizing, clear it first
	g.clear();
	g.resize(n + 1); // 1 index graph
	// vis.clear(); below code automatically will get clear
	vis.assign(n + 1, 0); // resize and assignment
	is_bip = true;
	for (int i = 0; i < m; i++) {
		int a, b;
		cin >> a >> b;
		g[a].push_back(b);
		g[b].push_back(a);
	}

	//make sure you write this code if it's not explicitly
	//mentioned it's connected, to visit all  the component
	int comp_cnt = 0;
	//all  components checking
	for (int i = 1; i <= n; i++) {
		if (!vis[i]) {
			dfs(i, 1);
		}
	}
	cout << is_bip << endl; //0 or 1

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
	// int t; cin >> t; while (t--)
	solve();

	return 0;
}

/*

2
6 5
1 2
2 3
3 4
4 1
5 6

6 3
1 2
2 3
5 6

*/