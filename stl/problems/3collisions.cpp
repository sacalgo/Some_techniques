#include <bits/stdc++.h>
using namespace std;
using lli = long long;


//only missing was test cases of multiple occ at
//first thinking b
void solve() {
	//code here
	lli n, m;
	map<lli, int>mp;
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		lli x, u;
		cin >> x >> u;
		lli temp = x * u;
		mp[temp] ++;
	}
	lli cnt = 0;
	for (int i = 0; i < m; i++) {
		lli y, v;
		cin >> y >> v;
		if (!mp.empty() and mp.count(y * v) > 0) {
			cnt += 1;
			mp[y * v]--;
			if (mp[y * v] == 0) {
				mp.erase(y * v);
			}
		}
	}
	cout << cnt << "\n";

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