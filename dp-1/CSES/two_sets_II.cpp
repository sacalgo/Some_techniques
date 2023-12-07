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

vector<vector<int>>memo;
int rec(int i, int n, int sum, vector<int>&a) {
	if (sum < 0) return 0;
	if (sum == 0) {
		return 1;
	}
	if (i == n - 1) {
		return a[i] == sum;
	}

	if (memo[i][sum] != -1) {
		return memo[i][sum];
	}
	int op1 = 0, op2 = 0;
	if (sum >= a[i])
		op1 = rec(i + 1, n, sum - a[i], a ) ;
	op2 = rec(i + 1, n, sum, a) ;
	return memo[i][sum] = 1LL * (op1 + op2) % mod;
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		a[i] = i + 1;
	}
	ll sum = 1LL * n * (n + 1) / 2;
	if (sum % 2) {
		cout << 0 << endl;
		return;
	}
	sum /= 2;
	memo.resize(n + 1, vector<int>(sum + 1, -1));
	cout << rec(0, n, sum, a) << endl;
	// vector<vector<int>>dp(n + 1, vector<int>(sum + 1, 0));
	// dp[0][0] = 1;
	// for (ll i = 1; i <= n; i++) {
	// 	for (ll j = 1; j <= sum; j++) {
	// 		if (j - a[i - 1] >= 0) {
	// 			dp[i][j] = 1LL * (dp[i - 1][j] + dp[i - 1][j - a[i - 1]]) % mod;
	// 		} else {
	// 			dp[i][j] = dp[i - 1][j];
	// 		}
	// 	}
	// }
	// cout << dp[n][sum] << endl;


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