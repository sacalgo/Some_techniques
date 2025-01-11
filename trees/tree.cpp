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


vector<int>g[100100];
int dep[100100];
int par[100100];
bool isLeaf[100100];
int subTreeSz[100100];
int numChild[100100];


void dfs(int node, int parent, int depth) {
	dep[node] = depth;
	par[node] = parent;
	numChild[node] = 0;
	subTreeSz[node] = 1;
	for (auto v : g[node]) {
		if (v != parent) {
			numChild[node]++;
			dfs(v, node, depth + 1);
			subTreeSz[node] += subTreeSz[v];
		}
	}
	if (numChild[node] == 0) {
		isLeaf[node] = 1;
	}

}
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	for (int i = 0; i < n - 1; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	dfs(1, 0, 0);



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
	cin >> t;
	while (t--)
		solve();

	return 0;
}