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

int dp[1001][1001];
int done[1001][1001];
int rec(int i, int k) {
	if (i < 0) {
		if (k == 0) return 0;

		return -inf;
	}
	//sum can be negative so...
	if (done[i][k]) {
		return dp[i][k];
	}
	int ans = rec(i - 1, k);
	for (int j = 1; j <= i + 1; j++) {
		//prefix sum
		ans = max(ans, rec(i - j, k - 1) + p[i] - p[i - j]);
	}
	done[i][k] = 1;
	return dp[i][j] = ans;

}

//check test cases
void solve() {
	//code here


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