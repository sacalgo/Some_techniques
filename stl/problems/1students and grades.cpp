#include <bits/stdc++.h>
using namespace std;
using lli = long long;

//solved by myself

void solve() {
	//code here
	lli n, m;
	cin >> n >> m;
	map<lli, bool>mp;
	while (n--) {
		lli x;
		cin >> x;
		mp[x] = 1;
	}
	while (m--) {
		lli y;
		cin >> y;
		if (mp.find(y) != mp.end()) {
			cout << "YES\n";
		} else {
			cout << "NO\n";
			mp[y] = true;
		}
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
	lli t; cin >> t; while (t--)
		solve();

	return 0;
}