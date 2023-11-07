#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int n;
vector<vector<int>>g;
vector<int>dis;
vector<int>par;

//dd->distance, pp=>immediate parent, nn=>node
void dfs(int nn, int pp, int dd) {
	dis[nn] = dd;
	par[nn] = pp;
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
	//as soon as runtime or segmentation faults
	//then check resizing stuffs correctly
	g.resize(n + 1);
	dis.resize(n + 1);
	par.resize(n + 1);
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

	vector<int>path;
	int temp = max2;
	while (temp != 0) { //partent of root =>0
		path.push_back(temp);
		temp = par[temp];
	}

	cout << dis[max2] << '\n';//diameter of tree
	cout << path.size() - 1 << '\n';

	//Centre =>3
	//path.size() will give no. of nodes in that diameter
	if (path.size() % 2) {
		int Center = path[path.size() / 2];
	} else {
		int Center1 = path[path.size() / 2];
		int Center2 = path[(path.size() - 1) / 2];
	}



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