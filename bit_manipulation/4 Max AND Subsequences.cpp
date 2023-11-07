#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n, x; cin >> n >> x;
	vector<int>a(n);
	for (int i = 0; i < n; i++)cin >> a[i];

	int cnt[30] = {0};
	ll ans = 0;
	for (int i = 29; i >= 0; i--) {
		vector<int>temp;
		for (auto j : a) {
			if (j & (1LL << i)) {
				temp.push_back(j);
			}
		}
		if (temp.size() >= x) {
			ans += (1LL << i);
			a = temp;
		}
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