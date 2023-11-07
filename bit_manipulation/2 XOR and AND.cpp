#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
int powertwo[100010];

int modolu(ll b) {
	b %= mod;
	if (b < 0) b += mod;
	return (int) b;

}

inline void sub(int &a, int b) {
	a -= b;
	if (a < 0) a += mod;
}
inline void add(ll &a, ll b) {
	a += b; if (a >= mod) a -= mod;

}
inline int mul(int a, int b) {
	if (a < 0) a += mod;
	if (b < 0) b += mod;
	return (int) 1LL * a * b % mod;
}
inline int inv(int a) {
	a %= mod;
	int b = mod, u = 0, v = 1;
	while (a) {
		int t = b / a;
		b -= t * a; swap(a, b);
		u -= t * v; swap(u, v);
	}
	assert(b == 1);
	if (u < 0) u += mod;
	return u;
}
inline int power(int a, ll b ) {
	int res = 1;
	while (b) {
		if (b & 1) {
			res = mul(res, a);
		}
		a = mul(a, a);
		b >>= 1; //=>b/2
	}
	return res;
}
void pre() {
	powertwo[0] = 1;
	for (int i = 1; i < 100010; i++) {
		powertwo[i] = mul(2, powertwo[i - 1]);
	}
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	int a[n + 1];
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	int cnt[31] = {0};
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < 31; j++) {
			if (a[i] & (1LL << j)) {
				cnt[j]++;
			}
		}
	}
	// for (int i = 0; i <= 3; i++) {
	// 	cout << cnt[i] << " ";
	// }
	// cout << endl;
	ll xorAns = 0, andAns = 0, subxor = 0, suband = 0;
	for (int j = 0; j < 31; j++) {
		int t = cnt[j];
		add(xorAns, (1LL << j) * t % mod * (n - t) % mod);
		ll temp = (1LL << j) * t % mod * (t - 1) % mod * inv(2) % mod;
		add(andAns, temp);
		if (t) {
			add(subxor, (1LL << j)*powertwo[n - 1] % mod);
		}
		add(suband, (1LL << j) * (powertwo[t] - 1) % mod);
	}

	cout << xorAns << " " << subxor << " " << andAns << " " << suband << endl;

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
	pre();
	ll t; cin >> t; while (t--)
		solve();

	return 0;
}