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
ll dp[20][2][2][11];
ll rec(int idx, int lo, int hi, int prev, int leading) {
	if (idx == len) {
		return 1;
	}
	if (dp[idx][lo][hi][prev + 1] != -1) {
		return dp[idx][lo][hi][prev + 1];
	}
	int loLim = 0, hiLim = 9;
	if (hi == 1) {
		hiLim = R[idx] - '0';
	}
	if (lo == 1) {
		loLim = L[idx] - '0';
	}
	ll ans = 0;
	for (int i = loLim; i <= hiLim; i++) {
		int nhi = hi;
		int nlo = lo;
		if (i != (R[idx] - '0')) {
			nhi = 0;
		}
		if (i != (L[idx] - '0')) {
			nlo = 0;
		}
		if (i == prev and leading == 0) {
			continue;
		}
		ans += rec(idx + 1, nlo, nhi, i, (leading & (i == 0)));
	}
	return dp[idx][lo][hi][prev + 1] = ans;
}
//check test cases
void solve() {
	//code here
	cin >> L >> R;
	len = R.length();
	string temp(len - (L.length()), '0');
	L = temp + L;
	memset(dp, -1, sizeof dp);
	cout << rec(0, 1, 1, -1,  1) << endl;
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