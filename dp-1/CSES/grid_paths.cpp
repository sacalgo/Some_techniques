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


//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<vector<char>>mat(n, vector<char>(n));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			cin >> mat[i][j];
		}
	}
	vector<vector<int>>dp(n, vector<int>(n, 0));
	dp[0][0] = 1;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < n; j++) {
			if (mat[i][j] == '*') {
				dp[i][j] = 0;
				continue;
			}
			if (i - 1 >= 0 and j - 1 >= 0 ) {
				dp[i][j] = (dp[i - 1][j] + dp[i][j - 1]) % mod;
			} else if (i - 1 >= 0 ) {
				dp[i][j] = dp[i - 1][j];
			} else if (j - 1 >= 0 ) {
				dp[i][j] = dp[i][j - 1];
			}
		}
	}
	cout << dp[n - 1][n - 1] << endl;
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