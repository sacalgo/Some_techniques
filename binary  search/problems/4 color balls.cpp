#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

int a[100100], n, k;
map<int, int>m;

bool check(int x) {
	ll sum = 0;

	for (auto j : m) {
		sum += min(j.second, x);
	}

	return sum >= 1LL * x * k;
}

//check test cases
void solve() {
	//code here
	cin >> n >> k;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		m[a[i]]++;
	}
	sort(a, a + n);
	int lo = 0;
	int hi = n / k;
	int ans = 0;
	while (lo <= hi) {
		int mid = lo + (hi - lo) / 2;
		if (check(mid)) {
			ans = mid;
			lo = mid + 1;
		} else {
			hi = mid - 1;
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