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


string a;
int d, len;
int dp[10002][2][101];

int rec(int idx, int hi, int rem) {
	if (idx == len) {
		return rem % d == 0;
	}
	if (dp[idx][hi][rem] != -1) {
		return dp[idx][hi][rem];
	}
	int loLim = 0, hiLim = 9;
	ll ans = 0;
	if (hi == 1) {
		hiLim = a[idx] - '0';
	}
	for (int i = loLim; i <= hiLim; i++) {
		int nhi = hi;
		if (i != a[idx] - '0') {
			nhi = 0;
		}
		ans += rec(idx + 1, nhi, (rem + i) % d);
		ans %= mod;
	}
	return dp[idx][hi][rem] = ans % mod;
}
//check test cases
void solve() {
	//code here
	cin >> a >> d;
	len = a.length();
	memset(dp, -1, sizeof dp);
	cout << (rec(0, 1, 0) - 1 + mod) % mod << endl;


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