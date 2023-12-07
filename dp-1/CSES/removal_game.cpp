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

// vector<vector<ll>>memo;
// ll rec(vector<int>&a, int i, int j) {
// 	if (i > j) return 0;
// 	if (memo[i][j] != -1) {
// 		return memo[i][j];
// 	}
// 	ll op1 = a[i] + min(rec(a, i + 2, j),  rec(a, i + 1, j - 1));
// 	ll op2 = a[j] + min(rec(a, i, j - 2) , rec(a, i + 1, j - 1));

// 	return memo[i][j] = max(op1, op2);
// }
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	// memo.resize(n + 1, vector<ll>(n + 1, -1));
	// cout << rec(a, 0, n - 1) << endl;
	vector<vector<ll>>dp(n + 1, vector<ll>(n + 1, 0));
	// for (int i = 1; i <= n; i++) {
	// 	for (int j = i - 1; j >= 0; j--) {
	// 		if (i - 1 == j) {
	// 			dp[i][j] = a[j];
	// 			continue;
	// 		} else {
	// 			dp[i][j] = max(a[i - 1] + min(dp[i - 2][j], dp[i - 1][j + 1]),
	// 			               a[j] + min(dp[i - 1][j + 1], dp[i][j + 2]));
	// 		}
	// 	}
	// }
	// cout << dp[n][0] << endl;

	for (int i = n - 1; i >= 0; i--) {
		for (int j = i + 1; j <= n; j++) {
			if (i + 1 == j) {
				dp[i][j] = a[i];
				continue;
			} else {
				dp[i][j] = max(a[i] + min(dp[i + 2][j], dp[i + 1][j - 1]),
				               a[j - 1] + min(dp[i][j - 2], dp[i + 1][j - 1]));
			}
		}
	}
	cout << dp[0][n] << endl;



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
	// int t = 1;
	// cin >> t;
	// while (t--)
	solve();

	return 0;
}