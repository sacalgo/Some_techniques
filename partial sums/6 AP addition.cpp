#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

int modulo(ll num) {
	num %= mod;
	if (num < 0) num += mod;
	return (int) num;
}

void solve() {
	//test cases check
	//code here
	int n, q; cin >> n >> q;
	int a[n + 1] = {0};
	int b[n + 1] = {0};
	ll psum[n + 1];
	psum[0] = 0;
	while (q--) {
		int A, d, l, r;
		cin >> A >> d >> l >> r;

		a[l] += (A - l * d);
		a[r + 1] -= (A - l * d);
		b[l] += (d);
		b[r + 1] -= (d);
	}
	for (int i = 1; i <= n; i++) {
		//cout << a[i] << " ";
		if (i != 1) a[i] += a[i - 1];
	}
	//cout << endl;
	for (int i = 1; i <= n; i++) {
		//cout << b[i] << " ";
		if (i != 1) b[i] += b[i - 1];
	}
	for (int i = 1; i <= n; i++) {
		psum[i] = modulo(a[i] + i * b[i]);
	}
	//cout << endl;
	for (int i = 1; i <= n; i++) {
		cout << psum[i] << " ";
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