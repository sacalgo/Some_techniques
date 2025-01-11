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

string L, R;
int len;
int dp[20][2][2][20];
int rec(int idx, int lo, int hi, int nozero) {
	if (idx == len) {
		return 1;
	}
	if (dp[idx][lo][hi][nozero] != -1) {
		return dp[idx][lo][hi][nozero];
	}
	int ans = 0;
	int loLim = 0;
	int hiLim = 9;
	if (hi == 1) {
		hiLim = R[idx] - '0';
	}
	if (lo == 1) {
		loLim = L[idx] - '0';
	}
	if (idx < nozero) {
		hiLim = 0;
	}
	for (int i = loLim; i <= hiLim; i++) {
		if (idx >= nozero and (idx - nozero + 1 - i) % 2 == 0) {
			continue;
		}
		int nhi = hi;
		int nlo = lo;
		if (i != R[idx] - '0') {
			nhi = 0;
		}
		if (i != L[idx] - '0') {
			nlo = 0;
		}
		ans += rec(idx + 1, nhi, nlo, nozero);
		ans %= mod;
	}

	return dp[idx][lo][hi][nozero] = ans;
}
//check test cases
void solve() {
	//code here
	cin >> L >> R;
	len = R.length();
	int extra  = len - L.length();
	string temp ('0', extra);
	L = temp + L;
	memset(dp, -1, sizeof dp);
	ll ans = 0;
	for (int i = 0; i < len; i++) {
		ans = ans + rec(0, 1, 1, i);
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
	int t = 1;
	cin >> t;
	while (t--)
		solve();

	return 0;
}