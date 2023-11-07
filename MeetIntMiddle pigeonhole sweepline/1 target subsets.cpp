#include <bits/stdc++.h>
using namespace std;
using ll = long long;
#define endl '\n'

const int inf = 1e9;
const int mod = 1e9 + 7;
ll cnt2 = 0;

//counting some extra values
ll rec(ll *a, ll n, ll x) {
	if (n == 0) {
		return 0;
	}
	ll ans1 = 0, ans2 = 0;
	ans1 += a[n - 1] + rec(a + 1, n - 1, x);
	ans2 += rec(a + 1, n - 1, x);
	if (ans1 <= x) {
		cnt2++;
	}
	if (ans2 <= x ) {
		cnt2++;
	}

	return ans1 + ans2;
};


vector<ll>generate_subsets(vector<ll>&a, ll  n) {

	vector<ll>v;
	for (ll i = 0; i < (1 << n); i++) {
		ll temp = 0;
		for (ll j = 0; j < n; j++) {
			if (i & (1 << j)) {
				temp += a[j];
			}
		}
		v.push_back(temp);
	}
	sort(v.begin(), v.end());
	return v;
}

void solve() {
	ll n, x; cin >> n >> x;
	ll a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	cout << rec(a, n, x) << endl;

	vector<ll>sub1, sub2;
	for (int i = 0; i < n; i++) {
		if (i & 1) {
			sub1.push_back(a[i]);
		} else {
			sub2.push_back(a[i]);
		}
	}
	sub1 = generate_subsets(sub1, sub1.size());
	sub2 = generate_subsets(sub2, sub2.size());
	cout << sub1.size() << " " << sub2.size() << endl;

	// for (auto j : sub1) {
	// 	cout << j << " ";
	// }
	// cout << endl;
	// for (auto j : sub2) {
	// 	cout << j << " ";
	// }
	// cout << endl;

	ll ans = 0;

	for (int i = 0; i < sub1.size(); i++) {
		int  temp = upper_bound(sub2.begin(), sub2.end(), x - sub1[i]) - sub2.begin();
		if (temp) {
			ans += temp;
		}
	}
	cout << ans << " " << cnt2 << endl;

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
	int t; cin >> t; while (t--)
		solve();

	return 0;
}