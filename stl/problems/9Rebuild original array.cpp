#include <bits/stdc++.h>
using namespace std;
using ll = long long;



void solve() {
	//code here
	int n;
	cin >> n;
	ll sz = 1 << n;
	ll a[sz];
	for (int i = 0; i < (1 << n); i++) {
		cin >> a[i];
	}
	// for (int i = 0; i < sz; i++) {
	// 	cout << a[i] << " ";
	// }
	sort(a, a + sz);
	//cout << "aa raha hain!" << endl;
	map<int, int>sums;
	sums[0] = 1; //zero can be created
	vector<int>subsums;
	vector<int>ans;
	for (int i = 0; i < sz; i++ ) {
		if (sums[a[i]]) {
			sums[a[i]]--;
		} else {
			ans.push_back(a[i]);
			//cout << sums[a[i]] << endl;
			vector<ll>temp;
			int cnt = 0;
			for (auto &x : subsums) {
				temp.push_back(x + a[i]);
				sums[x + a[i]]++;
			}
			for (auto &x : temp) {
				subsums.push_back(x);
			}
			subsums.push_back(a[i]);
			// for (auto x : subsums) {
			// 	cout << x << " ";
			// }
			// cout << endl;
		}
	}
	//cout << ans.size() << endl;
	for (auto &x : ans) {
		cout << x << " ";
	}



	cout << "\n";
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