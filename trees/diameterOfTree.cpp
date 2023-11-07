#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int n;
vector<vector<int>>g;
vector<int>dis;

//dd->distance, pp=>immediate parent, nn=>node
void dfs(int nn, int pp, int dd) {
	dis[nn] = dd;
	//add something
	for (auto v : g[nn]) {
		//don't need to write visited arrays for tree
		if (v != pp) {
			dfs(v, nn, dd + 1);
			//add something
		}
	}
	//add something
}

void solve() {
	cin >> n; //edges will always be n-1  for tree
	//don't forget to resize
	g.resize(n + 1);
	dis.resize(n + 1);
	for (int i = 0; i < n - 1; i++) {
		int a, b;
		cin >> a >> b;
		g[a].push_back(b);
		g[b].push_back(a);
	}

	dfs(1, 0, 0);

	int max1 = 1;
	for (int i = 2; i <= n; i++) {
		if (dis[max1] < dis[i]) max1 = i;
	}
	dfs(max1, 0, 0);

	int max2 = 1;
	for (int i = 2; i <= n; i++) {
		if (dis[max2] < dis[i]) max2 = i;
	}

	cout << dis[max2] << '\n';//diameter of tree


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