#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int n, m;
vector<pair<int, int>>g[100100];
int dis[100100];

void BFS01(int sc) {
	deque<int>dq;
	//assuming graph 1 indexing
	for (int i = 1; i <= n; i++) {
		dis[i] = 1e9; //infinite
	}
	dis[sc] = 0;
	dq.push_back(sc);
	while (!dq.empty()) {
		int xx = dq.front();
		dq.pop_front();
		for (auto v : g[xx]) {
			int neigh = v.first;
			int weigh = v.second;
			if (dis[neigh] > dis[xx] + weigh) {
				dis[neigh] = dis[xx] + weigh;

				if (weigh == 0) {
					dq.push_front(neigh);//0-1 BFS
				} else {
					dq.push_back(neigh);//bfs
				}

			}
		}
	}
}

void solve() {
	cin >> n >> m;
	g.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		g[a].push_back({b, c});
		g[b].push_back({a, c});
	}
	int sc;
	cin >> sc;
	BFS01(sc);

	//s-t all shortest path from source node sc in dis vector

	//try for multisource bfs
	/*

	 push them multiple nodes together  at deque like bfs and find 0-1BFS
	*/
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