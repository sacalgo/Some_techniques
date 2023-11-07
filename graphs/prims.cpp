#include <bits/stdc++.h>
using namespace std;
#define ll long long int


vector<pair<int, int>>g[100100];
vector<int>vis;

void prim() {
	priority_queue < pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>pq;
	memset(vis, 0, sizeof(v));
	ll  mst_cost = 0;
	pq.push_back({0, 1});//just for start
	while (!pq.empty()) {
		//{weight, node}
		pair<int, int>best = pq.top();
		pq.pop();
		int weight = best.first;
		int to = best.second;
		//not an active edge, it is already visited
		if (vis[to]) continue;
		mst_cost += weight;
		vis[to] = 1;
		//to vertex is visited
		for (auto x : g[to]) {
			if (!vis[x.first]) {
				pq.push_back({x.second, x.first}); //dist+x.second->dijkstra
			}
		}
	}
	cout << mst_cost << endl;

}


void solve() {
	int n, m;
	cin >> n >> m;
	g.resize(n + 1);
	vis.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int x, y, c;
		cin >> x >> y >> c;
		g[x].push_back({y, c});
		g[y].push_back({x, c});
	}
	prim();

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