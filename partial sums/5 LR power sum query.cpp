#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

ll  modolu(ll num) {
	num %= mod;
	if (num < 0) num += mod;
	return  num;
}
ll  binary_exponentiation(ll a, ll  b) {
	ll res = 1;
	while (b) {
		if (b & 1) {
			res *= a;
			res = modolu(res);
		}
		a *= a;
		a = modolu(a);
		b >>= 1;
	}
	return (int)res;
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
	if (u < 0)u += mod;
	return u;
}

void solve() {
	//test cases check
	//code here
	ll n, q;
	ll k;
	cin >> n >> q >> k;
	ll  a[n + 1];
	ll b[n + 1];
	ll powerk[n + 1];
	powerk[0] = 1;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		powerk[i] = modolu(k * powerk[i - 1]);
	}
	b[0] = 0;
	for (int i = 1; i <= n; i++) {
		b[i] = modolu(a[i] * powerk[i]);
	}
	ll psum[n + 1];
	psum[0] = 0;
	for (int i = 1; i <= n; i++) {
		//cout << b[i] << " ";
		psum[i] = b[i];
		psum[i] += psum[i - 1];
	}
	// cout << endl;
	// for (int i = 1; i <= n; i++) {
	// 	cout << psum[i] << " ";
	// }
	// cout << endl;

	int inverse = inv(modolu(k));
	// cout << "inverse:" << inverse << " ";
	// cout << binary_exponentiation(k, mod - 2) << endl;

	// cout << endl;
	// cout << endl;
	while (q--) {
		int l, r; cin >> l >> r;
		//cout << l << " ";
		ll temp = binary_exponentiation(powerk[l] , mod - 2);
		//ll temp = inv(powerk[l]);
		//	cout << temp << " ";
		ll t1 = psum[r] - psum[l - 1];
		t1 = modolu(t1);
		ll ans = t1 * temp;
		ans = modolu(ans);
		cout << ans << "\n";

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