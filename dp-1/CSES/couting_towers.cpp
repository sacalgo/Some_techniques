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

int dp[1000010][2];
void pre() {
	dp[0][0] = 1, dp[0][1] = 1;
	for (int i = 1; i < 1000005; i++) {
		dp[i][0] = ((1LL * 4 * dp[i - 1][0]) % mod + dp[i - 1][1]) % mod;
		dp[i][1] = ((1LL * 2 * dp[i - 1][1]) % mod + dp[i - 1][0]) % mod;
	}
}
//check test cases
void solve() {
	//code here
	int n; cin >> n;
	cout << (dp[n - 1][0] + dp[n - 1][1]) % mod << endl;
	// for (int i = 0; i <= n; i++) {
	// 	cout << dp[i][0] << " " << dp[i][1] << endl;
	// }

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
	pre();
	cin >> t;
	while (t--)
		solve();

	return 0;
}