#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
int a[100100], b[100100];
int n, m, k;

bool check(int x) {
	if (n <= m) {
		int ans = 0;
		for (int i = 0; i < n; i++) {
			int idx = upper_bound(b, b + m, x - a[i]) - b;
			ans += idx;
		}
		if (ans >= k) {
			return true;
		}
	} else {
		int ans = 0;
		for (int i = 0; i < m; i++) {
			int idx = upper_bound(a, a + n, x - b[i]) - a;
			ans += idx;
		}
		if (ans >= k) {
			return true;
		}

	}
	return false;


}

//check test cases
void solve() {
	//code here
	cin >> n >> m >> k;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < m; i++) {
		cin >> b[i];
	}
	sort(a, a + n);
	sort(b, b + m);
	int lo = a[0] + b[0];
	int hi = a[n - 1] + b[m - 1];
	cout << lo << " " << hi << "\n\n";
	int ans = -1;
	while (lo <= hi) {
		int mid = lo + (hi - lo) / 2;
		if (check(mid)) {
			ans = mid;
			hi = mid - 1;
		} else {
			lo = mid + 1;
		}
	}
	cout << ans << "\n";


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