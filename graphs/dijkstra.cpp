#include <bits/stdc++.h>
using namespace std;
#define ll long long int
using lli = long long ;
using ii = pair<int, int>;
#define F first
#define S second
#define MP make pair


class prioritize {
public: bool operator ()(ii &p1, ii &p2) {
		return p1.S > p2.S;
	}
};

int n, m;
vector<lli>g[100100];

lli dist[100100];//answer will save in this array
int vis[100100];

void dijkstra(int sc) {
	for (int i = 1; i <= n; i++) {
		dist[i] = 1e18;
		vis[i] = 0;
	}
	dist[sc] = 0;
	//for heap , we have to create custom comparator class
	//instead of comparator function
	//priority_queue<ii, vector<ii>, greater<ii>>mpq;
	// priority_queue<ii, vector<ii>, prioritize>pq;
	priority_queue<ii>pq;
	pq.push(MP(- 0, sc));

	while (!pq.empty()) {
		// ii fs=pq.top();pq.pop();
		ii fs = pq.top(); pq.pop();
		if (vis[fs.S]) continue; //this can be skipped
		vis[fs.S] = 1;
		for (auto v : g[fs.S]) {
			int neigh = v.S;
			int wt = v.F;
			if (dist[neigh] > dist[fs.S] + wt) {
				dist[neigh] = dist[fs.S] + wt; //this is must over here for most AC
				pq.push(MP(-dist[neigh], neigh));
			}
		}
	}
}

void solve() {

	cin >> n >> m;
	g.clear();
	for (int i = 0; i < m; i++) {
		int a, b, c;
		cin >> a >> b >> c;
		g[a].push_back({b, c});
		d[b].push_back({a, c});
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