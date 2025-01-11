#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353

vector<vector<int>>g;
vector<bool>vis;
stack<int>st;


void dfs(int src) {
	vis[src] = 1;
	for (auto nbr : g[src]) {
		if (vis[nbr] == 0) {
			dfs(nbr);
		}
	}
	st.push(src);
}

/*
void dfs(int src, vector<int>&dp) {
	vis[src] = 1;
	for (auto nbr : g[src]) {
		if (vis[nbr] == 0) {
			dfs(nbr, dp);
		}
		dp[src] = max(dp[src], 1 + dp[nbr]);

	}
}

vector<int>dp(n + 1, 0);
	for (int i = 1; i <= n; i++) {
		if (vis[i] == 0) {
			dfs(i, dp);
		}
	}
	cout << *max_element(all(dp)) << endl;

*/


//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	g.clear();
	st = stack<int>();
	vis.clear();
	g.resize(n + 1);
	vis.resize(n + 1, 0);
	for (int i = 0; i < m; i++) {
		int u, v; cin >> u >> v;
		g[u].push_back(v);
	}
	for (int i = 1; i <= n; i++) {
		if (vis[i] == 0) {
			dfs(i);
		}
	}
	// cout << g.size() << endl;
	vector<int>dist(n + 1, 0);
	while (!st.empty()) {
		int node = st.top();
		st.pop();
		for (auto it : g[node]) {
			if (dist[it] < dist[node] + 1) {
				dist[it] = dist[node] + 1;
			}
		}
	}
	cout << *max_element(all(dist)) << endl;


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
	int t = 1;
	// cin >> t;
	while (t--)
		solve();

	return 0;
}