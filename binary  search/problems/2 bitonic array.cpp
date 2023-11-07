#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

int a[100100], n, q;

bool check(int x) {
	return a[x] > a[x - 1];
}

//check test cases
void solve() {
	//code here
	cin >> n >> q;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int lo = 1;
	int hi = n - 1;
	int ans = 0;
	while (lo <= hi) {
		int mid = lo + (hi - lo) / 2;
		if (check(mid)) {
			lo = mid + 1;
			ans = mid;
		} else {
			hi = mid - 1;
		}
	}
	//cout << ans << "\n";
	bool two = true;
	vector<int>v(n);
	for (int i = 0; i < n; i++) v[i] = a[i];
	//cout << "\n";
	int k = n - ans;
	while (q--) {
		int x; cin >> x;
		int lower = lower_bound(v.begin(), v.begin() + ans + 1, x) - v.begin();
		int upper = upper_bound(v.begin(), v.begin() + ans + 1, x) - v.begin();
		int l1 = lower_bound(v.rbegin(), v.rbegin() + k, x) - v.rbegin();
		int u1 = upper_bound(v.rbegin(), v.rbegin() + k, x) - v.rbegin();
		if (upper != lower) {
			cout << lower + 1;
		}
		if (u1 != l1 and (lower + 1) != (n - l1)) {
			if (upper != lower) {
				cout << " ";
			}
			cout << n - l1;
		}
		cout << "\n";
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