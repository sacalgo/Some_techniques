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
	int n, x; cin >> n >> x;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	vector<int>dp(x + 1, INT_MAX);
	dp[0] = 1;
	for (int i = 1; i <= x; i++) {
		for (int j = 0; j < n; j++) {
			if (i - a[j] >= 0 and dp[i - a[j]] != INT_MAX) {
				dp[i] = min(dp[i], 1 + dp[i - a[j]]);
			}
		}
	}
	if (dp[x] == INT_MAX) {
		cout << -1 << endl;
		return;
	}
	cout << dp[x] - 1 << endl;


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