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

struct activity {
	int swim;
	int cbugs;
	int homework;

};

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<vector<int>>v(n, vector<int>(3));
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < 3; j++) {
			cin >> v[i][j];
		}
	}
	vector<vector<int>>dp(n + 1, vector<int>(3, 0));
	for (int i = 1; i <= n; i++) {
		dp[i][0] = v[i - 1][0] + max(dp[i - 1][1], dp[i - 1][2]);
		dp[i][1] = v[i - 1][1] + max(dp[i - 1][0], dp[i - 1][2]);
		dp[i][2] = v[i - 1][2] + max(dp[i - 1][0], dp[i - 1][1]);
	}
	cout << *max_element(all(dp[n])) << endl;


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
	// cin >> t;
	while (t--)
		solve();

	return 0;
}