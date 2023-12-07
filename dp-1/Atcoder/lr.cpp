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
int d, len;
int dp[10002][2][2][101];

int rec(int idx, int hi, int lo, int rem) {
	if (idx == len) {
		return rem % d == 0;
	}
	if (dp[idx][hi][lo][rem] != -1) {
		return dp[idx][hi][lo][rem];
	}
	int loLim = 0, hiLim = 9;
	ll ans = 0;
	if (hi == 1) {
		hiLim = R[idx] - '0';
	}
	if (lo == 1) {
		loLim = L[idx] - '0';
	}
	for (int i = loLim; i <= hiLim; i++) {
		int nhi = hi;
		int nlo = lo;
		if (i != R[idx] - '0') {
			nhi = 0;
		}
		if (i != L[idx] - '0') {
			nlo = 0;
		}
		ans += rec(idx + 1, nhi, nlo, (rem + i) % d);
		ans %= mod;
	}
	return dp[idx][hi][lo][rem] = ans % mod;
}
//check test cases
void solve() {
	//code here
	cin >> L >> R >> d;
	len = R.length();
	int extra  = len - L.length();
	string temp (extra, '0');
	// reverse(all(L));
	// while(extra--){
	// 	L+='0';
	// }
	// reverse(all(L));
	L = temp + L;
	memset(dp, -1, sizeof dp);
	cout << rec(0, 1, 1, 0) - 1 << endl;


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