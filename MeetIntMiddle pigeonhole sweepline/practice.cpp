#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<pair<int, pair<int, int>>>event;
	for (int i = 0; i < n; i++) {
		int l, r, x; cin >> l >> r >> x;
		event.push_back({l, {1, x}});
		event.push_back({r, {3, x}});
	}
	int q;
	cin >> q;
	int answerQuery[q];
	for (int i = 0; i < q; i++) {
		int y; cin >> y;
		event.push_back({y, {2, i}});
	}
	sort(event.begin(), event.end());
	multiset<int>mt;
	for (int i = 0; i < event.size(); i++) {
		if (event[i].second.first == 1) {
			mt.insert(event[i].second.second);
		} else if (event[i].second.first == 2) {
			//cout << " ayaa " << endl;
			if (mt.empty()) {
				answerQuery[event[i].second.second] = -1;
			} else {
				answerQuery[event[i].second.second] = *mt.rbegin();
			}
		} else {
			mt.erase(mt.find(event[i].second.second));
		}
	}
	for (int i = 0; i < q; i++) {
		cout << answerQuery[i] << " ";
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
	//int t; cin >> t; while (t--)
	solve();

	return 0;
}