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
/*
substration game -> x-y => y=2^m (m[0, inf])
*/

int dp [100100];
int rec(int x) {
	if (x == 0) {
		return 0;
	}
	if (dp[x] != -1) {
		return dp[x];
	}
	int ans = 0;
	for (int m = 0; (1 << m) <= x; m++) {
		if (rec(x - (1 << m)) == 0) {
			ans = 1;
			break;
		}
	}
	return dp[x] = ans;
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	memset(dp, -1, sizeof(dp));
	cout << rec(n) << endl;
	for (int i = 0; i <= 100; i++) {
		cout << i << "->" << rec(i) << endl;
	}
	if (n % 3) {
		cout << "win\n";
	} else {
		cout << "Lose" << endl;
	}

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