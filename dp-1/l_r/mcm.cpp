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
3
10 30
30 5
5 60

4500
(( 1  2 ) 3 )


*/

int x[101], y[101];
int n;
int dp[101][101];
int back[101][101];

int rec(int l, int r) {

	if (l >= r) {
		return 0;
	}
	//cache check
	if (dp[l][r] != -1) {
		return dp[l][r];
	}
	int ans = 1e9;
	for (int mid = l; mid < r; mid++) {
		if ((rec(l, mid) + rec(mid + 1, r) + x[l] * y[mid] * y[r]) < ans) {
			ans = rec(l, mid) + rec(mid + 1, r) + x[l] * y[mid] * y[r];
			back[l][r] = mid;
		}

	}
	return dp[l][r] = ans;
}
int opb[101], clb[101];
void generate(int l, int r) {
	if (l >= r) return;
	opb[l]++;
	clb[r]++;
	int mid = back[l][r];
	generate(l, mid);
	generate(mid + 1, r);

}
//check test cases
void solve() {
	//code here
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> x[i] >> y[i];
	}
	for (int i = 1; i <= n; i++) {
		cout << x[i] << ' ' << y[i] << endl;
	}
	cout << endl;
	memset(dp, -1, sizeof((dp)));
	cout << rec(1, n) << endl;
	generate(1, n);
	for (int i = 1; i <= 3; i++) {
		// cout << opb[i] << ' ' << clb[i] << endl;
		for (int j = 0; j < opb[i]; j++) {
			cout << "(";
		}
		cout << " " << i << " ";
		for (int j = 0; j < clb[i]; j++) {
			cout << ")";
		}
	}
	cout << endl;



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