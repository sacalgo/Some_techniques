#include <bits/stdc++.h>
using namespace std;
using ll = long long;

int mod = 1e9 + 7;
const int N = 200010;
int fact[N];
int mul(int a, int b) {
	return (int) (1LL * a * b % mod);
}
void pre() {
	fact[0] = 1;
	for (int i = 1; i < N; i++) {
		fact[i] = mul(fact[i - 1], i);
	}
	return;

}


//extended euclidian algo
int inv(int a) {
	a %= mod;
	//cout << a << " ";
	if (a < 0) a += mod;
	int b = mod, u = 0, v = 1;
	while (a) {
		int t = b / a;
		b -= t * a; swap(a, b);
		u -= t * v; swap(u, v);
	}
	if (u < 0) u += mod;
	//cout << u << "\n";
	return u;
}
void solve() {
	//code here
	int n, m; cin >> n >> m;
	int ans = fact[n + m];
	//cout << "ans1 " << ans << endl;
	ans = mul(ans, inv(fact[n]));
	//cout << "ans2 " << ans << endl;
	ans = mul(ans, inv(fact[m]));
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