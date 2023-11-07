#include <bits/stdc++.h>
using namespace std;
using ll = long long ;



void solve() {
	ll n;
	cin >> n;
	vector<pair<int, int>>event;
	for (int i = 0; i < n; i++) {
		ll l, r;
		cin >> l >> r;
		event.push_back({l, +1});
		event.push_back({r, -1});
	}
	sort(event.begin(), event.end());
	int cnt = 0;

	ll lenCovered[n + 1];
	memset(lenCovered, 0, sizeof(lenCovered));

	for (int i = 0; i < event.size(); i++) {

		int j = i;
		while (j < event.size() and event[j].first == event[i].first) {
			cnt += event[j].second;
			j++;
		}
		//	cout << i << " " << j << endl;
		// lli segLen=event[j].first-event[i].first;
		// lli segLen=event[j].first-event[j-1].first;
		i = j - 1;
		if (i !=   (int)event.size() - 1) {
			ll segLen = event[i + 1].first - event[i].first;
			//cout << cnt << " " << segLen << " " << i << " " << i + 1 << endl;
			lenCovered[cnt] += segLen;
		}
	}
	// for (int i = 1; i <= n; i++) {
	// 	cout << lenCovered[i] << " ";
	// }
	// cout << endl;

	for (int i = n - 1; i >= 1; i--) {
		lenCovered[i] += lenCovered[i + 1];
	}
	for (int i = 1; i <= n; i++) {
		cout << lenCovered[i] << " ";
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
	solve();

	return 0;
}