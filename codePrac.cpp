#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353



inline void sub(ll &a, ll b) {
	a -= b;
	if (a < 0) a += mod;
}
inline void add(ll &a, ll b) {
	a += b; if (a >= mod) a -= mod;
}
inline ll mul(ll a, ll b) {
	return  1LL * a * b % mod;
}
inline ll inv(ll a) {
	a %= mod;
	ll b = mod, u = 0, v = 1;
	while (a) {
		ll t = b / a;
		b -= t * a; swap(a, b);
		u -= t * v; swap(u, v);
	}
	assert(b == 1);
	if (u < 0) u += mod;
	return u;
}
inline ll power(ll a, ll b ) {
	ll res = 1;
	while (b) {
		if (b & 1) {
			res = mul(res, a);
		}
		a = mul(a, a);
		b >>= 1; //=>b/2
	}
	return res;
}

int inverse(int a) {
	if (a < 0) a += mod;
	a %= mod;
	int b = mod, u = 0, v = 1;
	while (a) {
		int t = b / a;
		b -= t * a; swap(a, b);
		u -= t * v; swap(u, v);
	}
	if (u < 0) u += mod;
	return u ;
}


//check test cases
void solve() {
	//code here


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
	int t = 1;
	cin >> t;
	while (t--)
		solve();

	return 0;
}