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

int n;
int a[1001];

int dp[1001][1001];

/*
[i, .....4]
merge, val = a[l]*a[r]%100;


*/

int rec(int l, int r) {
	if (l >= r) return 0;

	if (dp[l][r] != -1) {
		return dp[l][r];
	}
	int ans = 0;
	int tot = 0, sum = 0;
	for (int i = l; i <= r; i++) {
		tot += a[i];
	}
	for (int mid = l; mid < r; mid++) {
		sum += a[mid];
		ans = max(ans, rec(l, mid) + rec(mid + 1, r) + (sum % 100) * ((tot - sum) % 100));
	}


	return dp[l][r] = ans;
}


//check test cases
void solve() {
	//code here
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	memset(dp, -1, sizeof(dp));
	cout << rec(1, n) << endl;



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