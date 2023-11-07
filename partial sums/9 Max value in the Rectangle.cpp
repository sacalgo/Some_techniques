#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n, m, q;
	cin >> n >> m >> q;
	int a[n + 2][m + 2];
	memset(a, 0, sizeof(a));
	// for (int i = 1; i <= n; i++) {
	// 	for (int j = 1; j <= m; j++) {
	// 		cout << a[i][j] << " ";
	// 	}
	// 	cout << "\n";
	// }
	while (q--) {
		//cout << "aaly" << endl;
		int x1, y1, x2, y2, c;
		cin >> x1 >> y1 >> x2 >> y2 >> c;
		a[x1][y1] += c;
		a[x1][y2 + 1] -= c;
		a[x2 + 1][y1] -= c;
		a[x2 + 1][y2 + 1] += c;
	}
	// for (int i = 1; i <= n; i++) {
	// 	for (int j = 1; j <= m; j++) {
	// 		cout << a[i][j] << " ";
	// 	}
	// 	cout << "\n";
	// }
	// cout << endl;
	for (int i = 1; i <= n; i++) {
		for (int j = 2; j <= m; j++) {
			a[i][j] += a[i][j - 1];
		}
	}

	for (int i = 2; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			a[i][j] += a[i - 1][j];
		}
	}

	ll ans = -1e18;
	int cnt = 0;
	for (int i = 1; i <= n; i++) {
		for (int j = 1; j <= m; j++) {
			//	cout << a[i][j] << " ";
			if (a[i][j] > ans) {
				ans = a[i][j], cnt = 1;
			} else if (a[i][j] == ans) {
				cnt++;
			}
		}
		//	cout << "\n";
	}
	// auto x = M.rbegin();
	// cout << x->first << " " << x->second << "\n";
	cout << ans << " " << cnt << "\n";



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