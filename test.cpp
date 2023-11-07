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









void bfs(int src, int n) {
	vector<int>vis(n + 1);
	queue<int>q;
	q.push(src);
	vis[src] = 1;
	vector<int>ans;
	while (!q.empty()) {
		int cur = q.front();
		ans.push_back(cur);
		q.pop();
		for (auto nbr : g[cur]) {
			if (!vis[nbr]) {
				q.push(nbr);
				vis[nbr] = 1;
			}
		}
	}
	cout << ans.size() << endl;
	for (auto it : ans) {
		cout << it << ' ';
	}
	cout << endl;;
}

//check test cases
void solve() {
	//code here

	int n, m; cin >> n >> m;
	g.resize(n + 1);
	for (int i = 0; i < m; i++) {
		int x, y; cin >> x >> y;
		g[x].push_back(y);
		g[y].push_back(x);
	}
	bfs(1, 6);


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

