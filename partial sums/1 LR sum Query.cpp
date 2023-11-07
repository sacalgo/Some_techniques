#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

int modulo(long long num) {
	//cout << "num=>" << num << " ";
	num = (ll)num % mod;
	if (num < 0) num = (ll)num + mod;
	return (int) num;
}


void solve() {
	//code here
	int n, q; cin >> n >> q;
	int a[n];
	long long psum[n + 1];
	psum[0] = 0;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		psum[i] = a[i];
		if (i) psum[i] += psum[i - 1];
	}
	// for (int i = 0; i < n; i++) {
	// 	cout << psum[i] << " ";
	// }
	//cout << endl;
	int ans = 0;
	while (q--) {
		int x, y;
		cin >> x >> y;
		if (x == 1) {
			cout << modulo(psum[y]) << "\n";
		} else {
			cout << modulo(psum[y] - psum[x - 1]) << "\n";
		}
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
	//ll t; cin >> t;  while (t--)
	solve();

	return 0;
}