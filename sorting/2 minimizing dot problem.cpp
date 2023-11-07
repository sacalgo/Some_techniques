#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>v(n);
	vector<int>w(n);
	for (int i = 0; i < n; i++) cin >> v[i];
	for (int i = 0; i < n; i++) cin >> w[i];

	sort(v.begin(), v.end());
	sort(w.rbegin(), w.rend());
	// for (int i = 0; i < n; i++)cout << v[i] << " ";

	// cout << endl;
	// for (int i = 0; i < n; i++) cout << w[i] << " ";
	// cout << "\n";
	ll ans = 0;
	for (int i = 0; i < n; i++) {
		ans += 1LL * v[i] * w[i];
	}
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