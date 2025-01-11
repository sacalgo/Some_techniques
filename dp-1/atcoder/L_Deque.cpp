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
	vector<ll>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	ll sum = accumulate(all(a), 0LL);

	vector<vector<vector<ll>>>dp(n + 1, vector<vector<ll>>(n + 1, vector<ll>(2, 0)));
	for (int i = 0; i < n; i++) {
		dp[i][i][0] = a[i];
		dp[i][i][0] = 0;
	}
	for (int i = 1; i < n; i++) {
		for (int j = 0; i + j < n; j++) {
			int k = j + i;
			dp[j][k][0] = max(a[j] + dp[j + 1][k][1], a[k] + dp[j][k - 1][1]);
			dp[j][k][1] = min(dp[j + 1][k][0], dp[j][k - 1][0]);
		}
	}
	ll temp = dp[0][n - 1][0];
	cout << sum << " ";
	cout << temp - (sum - temp) << endl;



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
	cin >> t;
	while (t--)
		solve();

	return 0;
}