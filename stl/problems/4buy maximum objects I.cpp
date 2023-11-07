#include <bits/stdc++.h>
using namespace std;
using ll = long long;



void solve() {
	//code here
	ll n, m;
	cin >> n >> m;
	ll a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a, a + n);
	ll  cnt = 0;
	for (int i = 0; i < n; i++) {
		if (m - a[i] >= 0) {
			cnt++;
			m -= a[i];
		} else break;
	}
	cout << cnt << endl;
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