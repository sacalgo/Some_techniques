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
int n, m;
string s1, s2;
int dp[5004][5004];
// int rec(int i, int j) {
// 	if (i == n and j == m) {
// 		return 0;
// 	}
// 	if (i == n) {
// 		return m - j;
// 	}
// 	if (j == m) {
// 		return n - i;
// 	}
// 	if (dp[i][j] != -1) {
// 		return dp[i][j];
// 	}
// 	int ans = inf, ans1 = inf, ans2 = inf, ans3 = inf;
// 	if (s1[i] == s2[j]) {
// 		ans = rec(i + 1, j + 1);
// 	} else {
// 		ans1 = 1 + rec(i + 1, j);
// 		ans2 = 1 + rec(i, j + 1);
// 		ans3 = 1 + rec(i + 1, j + 1);
// 	}
// 	return dp[i][j] = min(ans1, min(ans2, min(ans3, ans)));
// }

//check test cases
void solve() {
	//code here
	cin >> s1 >> s2;
	n = s1.length(), m = s2.length();
	for (int i = 0; i <= 5002; i++) {
		for (int j = 0; j <= 5002; j++) {
			dp[i][j] = inf;
		}
	}
	for (int i = 1; i <= n; i++) {
		dp[i][0] = i;
	}
	for (int j = 1; j <= m; j++) {
		dp[0][j] = j;
	}
	dp[0][0] = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			if (s1[i - 1] == s2[j - 1]) {
				dp[i][j] = min(dp[i][j], dp[i - 1][j - 1]);
			} else {
				dp[i][j] = 1 + min(dp[i - 1][j - 1], min(dp[i - 1][j], dp[i][j - 1]));
			}
		}
	}
	cout << dp[n][m] << endl;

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