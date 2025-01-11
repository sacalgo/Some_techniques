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

	vector<vector<ll>>dp(n + 1, vector<ll>(1e5 + 1,  1e11 + 5));
	for (int i = 0; i <= n; i++) {
		dp[i][0] = 0;
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= 1e5; j++) {
			if (j - v[i - 1].val >= 0) {
				dp[i][j] = min(dp[i - 1][j - v[i - 1].val] + v[i - 1].wt, dp[i - 1][j]);
			} else {
				dp[i][j] = dp[i - 1][j];
			}
		}
	}
	int mx = 0;
	for (int i = 1; i <= 1e5; i++) {
		if (dp[n][i] <= w) {
			mx = i;
		}
	}
	cout << mx << endl;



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