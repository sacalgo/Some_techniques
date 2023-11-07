#include <bits/stdc++.h>
using namespace std;
using ll = long long;

bool cmp(pair<int, int>p1, pair<int, int>p2) {
	return p1.first + p1.second > p2.first + p2.second;
}


void solve() {
	//code here
	int n;
	cin >> n;
	vector<pair<int , int >>v;
	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		v.push_back({x, 0});
	}
	for (int i = 0; i < n; i++) {
		int y; cin >> y;
		v[i].second = y;
	}
	// for (int i = 0; i < n; i++) {
	// 	cout << v[i].first << " " << v[i].second << endl;
	// }
	sort(v.begin(), v.end(), cmp);
	// cout << endl;
	// for (int i = 0; i < n; i++) {
	// 	cout << v[i].first << " " << v[i].second << endl;
	// }
	ll sum1 = 0, sum2 = 0;
	for (int i = 0; i < n; i++) {
		if (i & 1) {
			sum2 += v[i].second;
		} else {
			sum1 += v[i].first;
		}
	}
	if (sum1 > sum2) {
		cout << "Alice" << endl;
	} else if (sum1 == sum2) {
		cout << "Tie" << endl;
	} else {
		cout << "Bob" << endl;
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
	ll t; cin >> t; while (t--)
		solve();

	return 0;
}