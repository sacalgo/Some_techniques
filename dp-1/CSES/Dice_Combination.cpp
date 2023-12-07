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
	vector<int>dp(6, 0);
	dp[0] = 1;
	for (int i = 1; i <= n; i++) {
		int ans = 0;
		for (int j = 1; j <= 6; j++) {
			if (i - j >= 0) {
				ans = 1LL * ( ans + dp[(i - j) % 6]) % mod;
				ans %= mod;
			}
		}
		dp[i % 6] = ans;
	}
	cout << dp[n % 6] << endl;
	// for (auto it : dp) {
	// 	cout << it << ' ' << " ";
	// }
	// cout << endl;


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