#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n, q; cin >> n;
	int a[n + 1];
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	// for (int i = 1; i <= n; i++) {
	// 	cout << a[i] << " ";
	// }
	// cout << endl;

	int pre[n + 1][31];
	// for (int i = 0; i <= n; i++) {
	// 	for (int j = 0; j < 31; j++) {
	// 		pre[i][j] = 0;
	// 	}
	// }
	memset(pre, 0, sizeof(pre));
	for (int i = 1; i <= n; i++) {
		int x = a[i];
		int ithbit = 0;
		while (x > 0) {
			pre[i][ithbit] = x & 1;
			x >>= 1;
			ithbit++;
		}
	}
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < 31; j++) {
			pre[i][j] += pre[i - 1][j];
		}
	}
	// for (int i = 0; i <= n; i++) {
	// 	for (int j = 0; j <= 3; j++) {
	// 		cout << pre[i][j] << " ";
	// 	}
	// 	cout << endl;
	// }
	cin >> q;
	//cout << q << endl;
	while (q--) {
		int l, r; cin >> l >> r;
		double total = (r - l + 1.0) / (2);
		ll x1 = 0, x2 = 0, x3 = 0;
		for (int i = 0; i < 31; i++) {
			int p = pre[r][i] - pre[l - 1][i];
			if (p < total) {
				x1 += (1LL << i);
			}
			if (p != (r - l + 1)) {
				x2 += (1LL << i);
			}
			if (p) {
				x3 += (1LL << i);
			}
		}
		ll ans = x1 + x2 + x3;
		cout << ans << "\n";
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
	ll t; cin >> t; while (t--)
		solve();

	return 0;
}