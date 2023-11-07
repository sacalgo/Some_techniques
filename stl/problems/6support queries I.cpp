#include <bits/stdc++.h>
using namespace std;
using ll = long long;

class myStructure {
	multiset<int>ms;
	ll sum;
	//myStructure():sum(OLL){};
public:
	myStructure() {
		sum = 0LL;
	}
	void add(int x) {
		ms.insert(x);
		sum += x;
	}
	void remove(int x) {
		if (ms.find(x) != ms.end()) {
			ms.erase(ms.find(x));
			sum -= x;
		}
	}
	int  getMin() {
		if (ms.empty())return -1;
		return *(ms.begin());
	}
	int getMax() {
		if (ms.empty())return -1;
		return *(ms.rbegin());
	}
	ll getSum() {
		return sum;
	}

};

void solve() {
	int q; cin >> q;
	myStructure M;
	while (q--) {
		int t; cin >> t;
		if (t == 1) {
			int x; cin >> x;
			M.add(x);
		} else if (t == 2) {
			int x; cin >> x;
			M.remove(x);
		} else if (t == 3) {
			char c; cin >> c;
			cout << M.getMin() << "\n";
		} else if (t == 4) {
			char c; cin >> c;
			cout << M.getMax() << "\n";
		} else if (t == 5) {
			char c; cin >> c;
			cout << M.getSum() << "\n";
		} else {
			//asserting this condition never happens
			assert(1 == 0); // read about this
		}
	}
}

/*
void solve() {
	//code here
	map<string, ll>mp;
	int q;
	cin >> q;
	ll sum = 0;
	for (int i = 0; i < q; i++) {
		int num; string x;
		cin >> num >> x;
		if (x != "?") {
			if (num == 1) {
				mp[x]++;
				sum += stoi(x);
			} else if (num == 2) {
				if (mp.count(x) > 0) {
					mp[x]--;
					sum -= stoi(x);
					if (mp[x] == 0) {
						mp.erase(x);
					}
				}
			}
		} else {
			if (num == 3) {
				ll mn = INT_MAX;
				ll ans = -1;
				if (mp.empty()) {
					cout << -1 << "\n";
					continue;
				}

				auto temp = *(mp.begin());
				ans = 1LL * stoi(temp.first);
				// for (auto idx : mp) {
				// if (idx.second < mn) {
				// 		mn = min(idx.second, mn);
				// 		ans = stoi(idx.first);
				// 	}
				// }
				// cout << ans << " " << i << " min " << sum << "\n";
				cout << ans << "\n";
			} else if (num == 4) {
				ll mx = -1;
				ll ans = -1;
				if (mp.empty()) {
					cout << -1 << "\n";
					continue;
				}
				auto temp = *(mp.rbegin());
				ans = 1LL * stoi(temp.first);
				// cout << ans << " " << i << " max " << sum << "\n";
				cout << ans << "\n";
			} else {
				// cout << sum << " " << i << "\n";
				cout << sum << "\n";
			}
		}
	}
}
*/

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
//	ll t; cin >> t; while (t--)
	solve();

	return 0;
}