#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
int a[100100], n, k;

int check(int x) {
	ll ans = 0;
	// cout << x << "\n";
	for (int i = 1; i < n; i++) {
		int dif = a[i] - a[i - 1];
		// cout << dif << " " << ans << " ";
		int temp = (dif + x - 1) / x - 1;
		ans += temp ;
		// cout << temp << " " << ans << "\n";
	}
	// cout << "\n";
	//cout << x << " " << ans << "\n";
	return ans <= k;
}

//check test cases
void solve() {
	//code here
	cin >> n >> k;
	for (int i = 0; i < n; i++)cin >> a[i];
	int hi = INT_MIN;
	for (int i = 1; i < n; i++) {
		hi = max(a[i] - a[i - 1], hi);
	}
	int lo = 1;
	//cout << " hi " << hi << "\n";

	int ans = 1;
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