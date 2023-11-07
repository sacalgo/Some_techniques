#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll gcd(ll a, ll b) {
	if (b == 0 || a == 0) return a ^ b;
	return gcd(b, a % b);
}


void solve() {
	//code here
	ll a, b, c;
	cin >> a >> b >> c;
	//cout << a << " " << b << " " << c << "\n";
	ll g = 1LL * gcd(a, b);
	// g=1LL*__gcd(a, b);
	//cout << g << "\n";
	if (c % g == 0) {
		cout << "Yes" << "\n";
	} else {
		cout << "No\n";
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
	ll t; cin >> t; while (t--)
		solve();

	return 0;
}