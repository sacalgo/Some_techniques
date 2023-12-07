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


int dp[502][502];
int a, b;
int rec(int a, int b) {
	if (a == b) {
		return 0;
	}
	if (a == 1 or b == 1) {
		return a == 1 ? b - 1 : a - 1;
	}
	if (dp[a][b] != -1) {
		return dp[a][b];
	}
	int ans1 = INT_MAX, ans2 = INT_MAX;
	for (int i = 1; i < a; i++) {
		ans1 = min(ans1, 1 + rec(i, b) + rec(a - i, b));
	}
	for (int i = 1; i < b; i++) {
		ans2 = min(ans2, 1 + rec(a, i) + rec(a, b - i));
	}
	return dp[a][b] = min(ans1, ans2);
}
//check test cases
void solve() {
	//code here
	cin >> a >> b;

	for (int i = 0; i <= 500; i++) {
		for (int j = 0; j <= 500; j++) {
			dp[i][j] = inf;
		}
	}
	dp[0][0] = 0;
	for (int i = 1; i <= a; i++) {
		for (int j = 1; j <= b; j++) {
			if (i == j) {
				dp[i][j] = 0;
			} else if (i == 1 or j == 1) {
				dp[i][j] = i == 1 ? j - 1 : i - 1;
			} else {
				for (int k = 1; k < i; k++) {
					dp[i][j] = min(dp[i][j], 1 + dp[i - k][j] + dp[k][j]);
				}
				for (int k = 1; k < j; k++) {
					dp[i][j] = min(dp[i][j], 1 + dp[i][j - k] + dp[i][k]);
				}
			}

		}
	}
	cout << dp[a][b] << endl;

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