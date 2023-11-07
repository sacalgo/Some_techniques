#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n, m, q; cin >> n >> m >> q;
	int a[n + 1][m + 1] = {0};
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			cin >> a[i][j];
		}
	}
	// for (int i = 1; i <= n; i++) {
	// 	for (int j = 1; j <= m; j++) {
	// 		cout << a[i][j] << " ";
	// 	}
	// 	cout << "\n";
	// }
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			a[i][j] += a[i][j - 1];
		}
	}
	// cout << endl;
	// for (int i = 1; i <= n; i++) {
	// 	for (int j = 1; j <= m; j++) {
	// 		cout << a[i][j] << " ";
	// 	}
	// 	cout << "\n";
	// }
	for (int i = 2; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			a[i][j] += a[i - 1][j];
		}
	}
	// cout << endl;
	// for (int i = 1; i <= n; i++) {
	// 	for (int j = 1; j <= m; j++) {
	// 		cout << a[i][j] << " ";
	// 	}
	// 	cout << "\n";
	// }
	// cout << endl;

	while (q--) {
		int x1, y1, x2, y2;
		cin >> x1 >> y1 >> x2 >> y2;
		ll ans = a[x2][y2];
		if (x1 > 1) {
			ans -= a[x1 - 1][y2];
		}
		if (y1 > 1) {
			ans -= a[x2][y1 - 1];
		}
		ans += a[x1 - 1][y1 - 1];
		ans %= mod;
		if (ans < 0) ans += mod;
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
	//ll t; cin >> t; while (t--)
	solve();

	return 0;
}