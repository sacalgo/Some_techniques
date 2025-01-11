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
vector<bool>st, vis;
vector<int>par;
vector<pair<int, int>>temp;
bool isCycle = false;

vector<int>cntCycle;
vector<int>prefixOrder;

void dfs(int cur, int p) {
	st[cur] = true;
	vis[cur] = true;
	par[cur] = p;
	for (auto it : g[cur]) {
		if (st[it] == true) {
			//cycle present
			isCycle = true;
			temp.push_back({cur, it});
			cntCycle[cur]++;
			cntCycle[par[it]]--;
		}
		if (vis[it] == false) {
			dfs(it, cur);
		}

	}
	st[cur] = false;
	prefixOrder.push_back(cur);
}

//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	vis.resize(n + 1, 0);
	st.resize(n + 1, false);
	g.resize(n + 1);
	cntCycle.assign(n + 1, 0);
	par.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
	}
	for (int i = 1; i <= n; i++) {
		if (vis[i] == false) {
			dfs(i, 0);
		}
	}
	if (isCycle) {
		cout << "Cycle present" << endl;
		for (int i = 0; i < temp.size(); i++) {
			int p = temp[i].first, s = temp[i].second;
			vector<int>cycle_nodes;
			while (p != s) {
				cycle_nodes.push_back(p);
				p = par[p];
			}
			cycle_nodes.push_back(s);
			reverse(all(cycle_nodes));
			for (auto it : cycle_nodes) {
				cout << it << ' ';
			}
			cout << endl;
		}
	} else {
		cout << "No cycle present" << endl;
	}
	for (auto it : prefixOrder) {
		cntCycle[par[it]] += cntCycle[it];
	}
	int cntNodes = 0;
	for (int i = 1; i <= n; i++) {
		if (cntCycle[i] > 0) cntNodes++;
	}
	cout << "Cycle contains: " << cntNodes << " Nodes" << endl;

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