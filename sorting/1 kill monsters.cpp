#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

typedef pair<int, int>p;

bool cmp(p p1, p p2) {
	return p1.second < p2.second;
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<pair<int, int>>v;
	for (int i = 0; i < n; i++) {
		int x, y;
		cin >> x >> y;
		v.push_back({x, y});
	}
	sort(v.begin(), v.end(), cmp);
	// for (int i = 0; i < n; i++) {
	// 	cout << v[i].first << " " << v[i].second << "\n";
	// }
	// cout << "\n";
	ll ans = v[0].first;
	ll temp = ans;
	ans -= v[0].second;
	for (int i = 1; i < n; i++) {
		//cout << ans << " " << temp << "\n";
		int t = v[i].first;
		if (ans < t) {
			temp += 1LL * (t - ans);
			ans += 1LL * (t - ans);
			//	cout << ans << " " << t << " " << temp << "\n";
		}
		ans -= v[i].second;
	}
	cout << temp << "\n";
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