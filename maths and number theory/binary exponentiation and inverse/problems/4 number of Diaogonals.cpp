#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int mod = 1e9 + 7;
const int N = 200010;
int mul(int a, int b) {
	return (int) (1LL * a * b % mod);
}
int fact[N];
void pre() {
	fact[0] = 1;
	for (int i = 1; i < N; i++) {
		fact[i] = mul(i, fact[i - 1]);
	}
}

ll binary_exponentiation(ll a, ll b) {
	a %= mod;
	b %= mod;
	ll ans = 1;
	while (b) {
		if (b & 1) {
			ans = (a * ans) % mod;
		}
		a = a * a % mod;
		b >>= 1;
	}
	return ans;
}
int inv(int a) {
	a %= mod;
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
	//code here
	ll n;
	cin >> n;
	int ans;
	//nc2-n
	ans = mul(n, n - 1); // nc2=n*(n-1)/2;
	//ans = fact[n];
	//cout << ans << endl;
	//ans = mul(ans, inv(fact[n - 2]));
	//cout << ans << endl;
	ans = mul(ans, inv(2));
	//cout << ans << endl;
	ans -= n; if (ans < 0) ans += mod;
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
	pre();
	ll t; cin >> t; while (t--)
		solve();

	return 0;
}