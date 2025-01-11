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

struct items {
	int wt;
	int val;

};

//check test cases
void solve() {
	//code here
	int n, w; cin >> n >> w;
	vector<items>v(n);
	for (int i = 0; i < n; i++) {
		cin >> v[i].wt >> v[i].val;
	}

	vector<vector<ll>>dp(n + 1, vector<ll>(w + 1, 0));
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= w; j++) {
			if (j - v[i - 1].wt >= 0) {
				dp[i][j] = max(dp[i - 1][j - v[i - 1].wt] + v[i - 1].val, dp[i - 1][j]);
			} else {
				dp[i][j] = dp[i - 1][j];
			}
		}
	}
	cout << dp[n][w] << endl;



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