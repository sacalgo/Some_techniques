#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int mod = 1e9 + 7;

int mul(int a, int b) {
	return (int )(1LL * a * b % mod);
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
	int n;
	cin >> n;
	//1+nc2-n+nc4
	int ans1 = mul(n, n - 1);
	int ans2 = mul(ans1, n - 2);
	ans2 = mul(ans2, n - 3);
	ans1 = mul(ans1, inv(2));
	ans2 = mul(ans2, inv(24));
	ans1 -= n;
	if (ans1 < 0) ans1 += mod;
	//cout << ans1 << " " << ans2 << "\n";
	int ans = ans1 + ans2 + 1;
	if (ans < 0) ans += mod;
	cout << ans << endl;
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