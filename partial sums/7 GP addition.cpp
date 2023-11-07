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
int inv(int a) {
	a %= mod;
	if (a < 0) a += mod;
	int b = mod, u = 0, v = 1;
	while (a) {
		int t = b / a;
		b -= t * a; swap(a, b);
		u -= t * v; swap(u, v);
	}
	if (u < 0) u += mod;
	return u;
}


void solve() {
	//test cases check
	//code here
	int n, q, k;
	cin >> n >> q >> k;

	int a[n + 2] = {0};
	int b[n + 2] = {0};
	ll psum[n + 2];
	psum[0] = 0;

	int powerK[n + 1];
	powerK[0] = 1;
	for (int i = 1; i <= n; i++) {
		powerK[i] = modulo(1LL * powerK[i - 1] * k);
	}
	// for (int i = 1; i <= n; i++) {
	// 	cout << powerK[i] << " ";
	// }
	//cout << endl;
	//cout << n << " " << q << " " << k << endl;

	while (q--) {
		//cout << "entered!" << endl;
		int A, l, r;
		cin >> A >> l >> r;
		int inverse = inv(modulo(powerK[l]));
		//cout << inverse << endl;

		int temp = modulo(1LL * A * inverse);;
		a[l] += temp;
		a[r + 1] -= temp;
	}
	for (int i = 1; i <= n; i++) {
		psum[i] = psum[i - 1] + a[i];

	}
	//cout << endl;
	for (int i = 1; i <= n; i++) {
		psum[i] = modulo(1LL * psum[i] * powerK[i]);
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