#include <bits/stdc++.h>
using namespace std;
using ll = long long;
// typedef long long lli;

#define F first
#define S second

/*
input:-
3
1 3 9
2 9 11
6 10 13
3
3
9
7
output:-11 13 13
*/

void solve() {
	ll n;
	cin >> n;
	//cout << n << endl;
	vector < pair<ll, pair<ll, ll>>>event;
	for (int i = 0; i < n; i++) {
		ll l, r, x;
		cin >> l >> r >> x;
		event.push_back({l, {1, x}});
		event.push_back({r, {3, x}});
	}

	ll q;
	cin >> q;
	ll ansQuery[q];
	for (int i = 0; i < q; i++) {
		ll y;
		cin >> y;
		event.push_back({y, {2, i}});
	}
	sort(event.begin(), event.end());
	//cout << event.size() << endl;

	multiset<ll>mt;
	// for (auto j : event) {
	// 	cout << j.first << " " << j.second.first << " " << j.second.second << endl;
	// }

	for (int i = 0; i < event.size(); i++) {
		if (event[i].S.F == 1) {
			//activate , insert
			mt.insert(event[i].S.S);

		} else if (event[i].S.F == 2) {
			//answer query
			if (mt.empty()) {
				ansQuery[event[i].S.S] = -1;
			} else {
				ansQuery[event[i].S.S] = *mt.rbegin(); //maximum value of multiset
			}

		} else {
			//remove, deactivate
			mt.erase(mt.find(event[i].S.S));
		}

	}

	for (int i = 0; i < q; i++) {
		cout << ansQuery[i] << " ";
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