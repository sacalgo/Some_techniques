#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	ll n, m; cin >> n >> m;
	ll a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		a[i] %= m;
	}
	if (n > m) {
		cout << 0 << "\n";
		return;
	}
	ll prod = 1;
	for (int i = 0; i < n - 1; i++) {
		for (int j = i + 1; j < n; j++) {
			prod *= (abs(a[i] - a[j]));
			prod %= m;
		}

	}
	cout << prod << "\n";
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
//	int t; cin >> t; while (t--)
	solve();

	return 0;
}