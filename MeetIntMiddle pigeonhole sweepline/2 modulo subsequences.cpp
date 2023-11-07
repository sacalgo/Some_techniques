#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

vector<ll>generate_subsets(vector<ll>a, ll n) {
	vector<ll>v;
	for (int i = 0; i < (1 << n); i++) {
		ll temp = 0;
		for (int j = 0; j < n; j++) {
			if (i & (1 << j)) {
				temp += a[j];
			}
		}
		v.push_back(temp);

	}
//	sort(v.begin(), v.end());
	return v;
}

//check test cases
void solve() {
	//code here
	ll n, m; cin >> n >> m;
	ll a[n];
	vector<ll>a1, b1;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
		if (i & 1) {
			a1.push_back(a[i]);
		} else {
			b1.push_back(a[i]);
		}
	}
	if (n == 1) {
		cout << b1[0] % m << endl;
		return;
	}
	a1 = generate_subsets(a1, a1.size());
	b1 = generate_subsets(b1, b1.size());
	for (int i = 0; i < a1.size(); i++) {
		a1[i] %= m;
	}
	for (int i = 0; i < b1.size(); i++) {
		b1[i] %= m;
	}
	sort(a1.begin(), a1.end());
	sort(b1.begin(), b1.end());
	ll mx = -1;
	for (int i = 0; i < a1.size(); i++) {
		ll x = (m - 1 - a1[i] + m) % m;
		int temp = upper_bound(b1.begin(), b1.end(), x) - b1.begin() ;
		if (temp <= 0) {
			temp = b1.size() - 1;
		} else {
			temp--;
		}
		mx = max(mx, (b1[temp] + a1[i]) % m);
	}
	cout << mx << endl;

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
	//int t; cin >> t; while (t--)
	solve();

	return 0;
}