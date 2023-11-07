#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

ll n, s;
bool check(ll x) {
	ll sum = 0;
	//cout << x << " ";
	ll num = x;
	while (x > 0) {
		ll rem = x % 10;
		sum += rem;
		x /= 10;
	}
	// cout << sum << " " << s << " " << x - sum << "\n";
	if (num - sum >= s) {
		return true;
	}

	return false;
}

//check test cases
void solve() {
	//code here
	cin >> n >> s;
	//cout << n << " " << s << "\n";
	// vector<ll>v;
	// for (ll i = 1; i <= n; i++) {

	// 	ll num = i;
	// 	ll cnt = 0;
	// 	while (num > 0) {
	// 		ll rem = num % 10;
	// 		cnt += 1LL * rem;
	// 		num /= 10;
	// 	}
	// 	if (i - cnt >= s) {
	// 		v.push_back(i);
	// 	}
	// }
	// for (auto i : v) {
	// 	cout << i << " ";
	// }
	// cout << "\n" << v.size() << "\n";

	ll lo = 1;
	ll hi = n;
	ll ans = 0;
	while (lo <= hi) {
		ll  mid = lo + (hi - lo) / 2;
		if (check(mid)) {
			//cout << "is loop mein aa gaye kya?" << "\n";
			ans = mid;
			hi = mid - 1;

		} else {
			lo = mid + 1;
		}
	}
	if (ans != 0) {
		cout << n - ans + 1 << "\n";
	} else {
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
	ll t; cin >> t; while (t--)
		solve();

	return 0;
}