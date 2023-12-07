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

*/
int n;
int x[1001];
int memo[1001][1001];

int rec(int l, int r) {
	if (l + 1 == r) {
		//single unit
		return 0;
	}
	if (memo[l][r] != -1) {
		return memo[l][r];
	}
	int ans = 1e9;
	for (int p = l + 1; p <= r - 1; p++) {
		ans = min(ans, x[r] - x[l] + rec(l, p) + rec(p, r));
	}
	return memo[l][r] = ans;
}

//check test cases
void solve() {
	//code here
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> x[i];
	}
	x[0] = 0;
	memset(memo, -1, sizeof(memo));
	cout << rec(0, n) << endl;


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