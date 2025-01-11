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


void dfs(int i, int j, int n, int m, vector<vector<bool>>&vis, vector<string>&v) {
	vis[i][j] = 1;
	if (i + 1 < n and v[i + 1][j] == '.' and vis[i + 1][j] == 0) {
		dfs(i + 1, j, n, m, vis, v);
	}
	if (j + 1 < m and v[i][j + 1] == '.' and vis[i][j + 1] == 0) {
		dfs(i, j + 1, n, m, vis, v);
	}
	if (i - 1 >= 0 and v[i - 1][j] == '.' and vis[i - 1][j] == 0) {
		dfs(i - 1, j, n, m, vis, v);
	}
	if (j - 1 >= 0 and v[i][j - 1] == '.' and vis[i][j - 1] == 0) {
		dfs(i, j - 1, n , m, vis, v);
	}
}

//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	vector<string>v(n);
	for (int i = 0; i < n; i++) {
		cin >> v[i];
	}
	vector<vector<bool>>vis(n, vector<bool>(m, 0));
	int cnt = 0;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			if (v[i][j] == '.' and vis[i][j] == 0) {
				dfs(i, j, n, m, vis, v);
				cnt++;
			}
		}
	}
	cout << cnt << endl;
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