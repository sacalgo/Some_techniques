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
int n, m;
//check test cases
void solve() {
	//code here
	cin >> n >> m;
	vector<int>a(n );
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	vector<vector<int>>dp(n + 1, vector<int>(m + 2, 0));
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (i == 1) {
				if (a[i - 1] != 0 and a[i - 1] != j) {
					dp[i][j] = 0;
				} else {
					dp[i][j] = 1;
				}
			} else {
				if (a[i - 1] != 0 and a[i - 1] != j) {
					dp[i][j] = 0;
				} else {
					dp[i][j] = ((dp[i - 1][j - 1] + dp[i - 1][j]) % mod + dp[i - 1][j + 1]) % mod;

				}
			}
		}
	}
	int ans = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cout << dp[i][j] << " ";
		}
		cout << endl;
	}
	cout << endl;
	for (int i = 1; i <= m; i++) {
		ans = (ans + dp[n][i]) % mod;
	}
	cout << ans << endl;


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