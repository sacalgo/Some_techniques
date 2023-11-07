#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 200010;
int mod = 1e9 + 7;
int mul(int a, int b) {
	return (int ) (1LL * a * b % mod);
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
	//code here
	int n; cin >> n;
	//nc4
	int ans = mul(n, n - 1);
	ans = mul(ans, n - 2);
	ans = mul(ans, n - 3);
	ans = mul(ans, inv(24));
	if (n <= 3) cout << 0 << "\n";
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