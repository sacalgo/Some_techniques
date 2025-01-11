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

string ans = "";
int dist = inf;

void dfs(int i, int j, int n, int m, vector<vector<int>>&vis, vector<string>&v, string s, int d) {
	vis[i][j] = d;
	if (v[i][j] == 'B') {
		ans = s;
		dist = d;
		return;
	}
	if (i + 1 < n and v[i + 1][j] != '#' and vis[i + 1][j] > d + 1) {
		dfs(i + 1, j, n, m, vis, v, s + "D", d + 1);
	}
	if (j + 1 < m and v[i][j + 1] != '#' and vis[i][j + 1] > d + 1) {
		dfs(i, j + 1, n, m, vis, v, s + "R",  d + 1);
	}
	if (i - 1 >= 0 and v[i - 1][j] != '#' and vis[i - 1][j] > d + 1) {
		dfs(i - 1, j, n, m, vis, v, s + "U", d + 1);
	}
	if (j - 1 >= 0 and v[i][j - 1] != '#' and vis[i][j - 1] > d + 1) {
		dfs(i, j - 1, n , m, vis, v, s + "L", d + 1);
	}

}

struct config {

	string ans;
	int dist;
	int r, c;

};

void bfs(vector<string>&v, int n, int m) {
	vector<vector<int>>vis(n, vector<int>(m, inf));
	int row, col;
	int sr, sc;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (v[i][j] == 'B') {
				row = i, col = j;
			}
			if (v[i][j] == 'A') {
				sr = i, sc = j;
			}
		}
	}
	queue<config>q;
	config src;
	src.ans = "", src.dist = 0, src.r = sr, src.c = sc;
	q.push({src});
	while (!q.empty()) {
		config node = q.front();
		q.pop();

		if (node.sr)
		}





	if (dist == inf) {
		cout << "NO" << endl;
		return;
	}
	cout << "YES" << endl;
	cout << dist << endl;
	cout << ans << endl;
}

//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	vector<string>v(n);
	for (int i = 0; i < n; i++) {
		cin >> v[i];
	}
	bfs(v, n, m);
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