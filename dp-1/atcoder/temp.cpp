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

void solve() {
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int ex; cin >> ex;
	sort(a.begin(), a.end());
	ll ans1 = 0, ans2 = 0;
	for (int i = 0, j = n - 1; i <= j; i++, j -= ex) {
		ans1 += a[i];
	}
	for (int i = 0, j = n - 1; i <= j; i += ex, j--) {
		ans2 += a[j];
	}

	cout << ans1 << endl;
	cout << ans2 << endl;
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