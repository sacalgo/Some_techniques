#include <bits/stdc++.h>
using namespace std;
#define ll long long int

#define INF 1e18

//Mainting segments in multiset
multiset<pair<ll, ll>>mt;

const ll MOD = 1e9 + 7;

void insert(ll l, ll r) {
	// if (mt.size() == 0) {
	// 	mt.insert({l, r});
	// 	return;
	// }
	//auto it=mt.lower_bound({l, -INF});//to find very first pair
	auto it = mt.lower_bound({l, -MOD * MOD}); //How to search in multiset
	//cout << it->first << " " << mt.begin()->first << " ";
	if (it != mt.begin()) {
		it--;
		if (it->second >= r) {
			return ;
		}
		if (it->second >= l) {
			l = it->first;
			mt.erase(it);
		}
	}
	it = mt.upper_bound({r, MOD * MOD});
	//cout << it->first << " " << it ->second << endl;
	if (it != mt.begin()) {
		it--;
		if (it->second >= r) {
			r = it->second;
			mt.erase(it);
		}
	}

	while (1) {
		it = mt.lower_bound({l, -MOD * MOD});
		if (it != mt.end()) {
			if (it->first > r) {
				break;
			} else {
				mt.erase(it);
			}
		} else {
			break;
		}
	}
	mt.insert({l, r});

}

int get_Number_seg() {
	return mt.size();
}


void solve() {

	int q; cin >> q;
	for (int i = 0; i < q; i++) {
		char ch;
		cin >> ch;
		if (ch == '+') {
			ll l, r;
			cin >> l >> r;
			insert(l, r);
		}
		cout << get_Number_seg() << endl;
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