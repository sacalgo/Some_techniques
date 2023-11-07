#include <bits/stdc++.h>
using namespace std;
using ll = long long;
ll mod = 1e9 + 7;

ll binary_exponentiation(ll a, ll b) {
	ll ans = 0;
	while (b) {
		if (b & 1) {
			ans = (ans * a) % mod;
		}
		a = (a * a) % mod;
		b /= 2;
	}
	return ans;
}

void solve() {
	//code here
	int n;
	cin >> n;
	int a[n]; for (int i = 0; i < n; i++)cin >> a[i];

	int prevGcd = 0;
	for (int i = 0; i < n; i++) {
		prevGcd = __gcd(a[i], prevGcd);

	}
	if (prevGcd >= 2) cout << "Yes\n";
	else cout << "No\n";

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