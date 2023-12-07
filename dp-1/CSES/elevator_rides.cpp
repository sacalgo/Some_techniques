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

int n, x;
int dp[21][(1 << 21)][2];
int a[21];

//check test cases
void solve() {
	//code here
	cin >> n >> x;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j < (1 << n); j++) {
			dp[i][j][0] = 1;
			dp[i][j][1] = 0;
		}
	}
	dp[0][0][0] = 0, dp[0][0][1] = 0;
	for (int mask = 1; mask < (1 << n); mask++) {
		int temp = INT_MAX;
		for (int i = 0; i < n; i++) {
			if ((1 << i)&mask) {
				int temp_mask = (1 << i)^mask;
				if (dp[i][temp_mask][1] + a[i] <= x) {
					dp[i][temp_mask][1] += a[i];
				} else {
					dp[i][mask][0] += 1;
					dp[i][mask][1] = a[i];
				}
			}
		}
	}
	for (int i = 0; i <= n; i++) {
		for (int j = 0; j < (1 << n); j++) {
			cout << dp[i][j][0] << ' ' << dp[i][j][1] << endl;
		}
		cout << endl;
	}
	cout << endl;


	cout << dp[n - 1][(1 << n) - 1][0] << endl;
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