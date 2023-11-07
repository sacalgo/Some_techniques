#include <bits/stdc++.h>
using namespace std;
#define ll long long int

set<pair<ll, ll>>rows[100100];
set<pair<ll, ll>>cols[100100];
#define sp set<pair<ll, ll>>
//code is yourself!
ll n, m, ins;
ll prevx, prevy;
const long int inf = 1e9;

void addPairs(ll x, ll y) {

}

void localMove(ll x, ll y, char ch) {
	if (ch == 'E') {
		cout << "East!" << endl;
		auto x1 = rows[x].lower_bound({y + 1, -inf});
		auto x2 = x1;
		x1--;
		int l = x1->first;
		int r = x1->second;
		if (x1->second >= y) {
			rows[x].erase(x1);
			if (x1->second == y) {
				if (l < r) {
					rows[x].insert({l, r - 1});
				}
				prevy = x2->first;
				return;
			} else {
				if (l < y) {
					rows[x].insert({l, y - 1});
				}
				if (y < r) {
					rows[x].insert({y + 1, r});
					prevy = y + 1;
				}
			}
		}
	} else if (ch == 'W') {
		cout << "west!" << endl;
		auto x1 = rows[x].lower_bound({y + 1, -inf});
		auto x2 = x1;
		x1--;
		int l = x1->first;
		int r = x1->second;
		if (r >= y) {

			rows[x].erase(x1);
			if (r == y) {
				if (l < r) {
					rows[x].insert({l, r - 1});
					prevy = r - 1;
				}
				return;
			} else {
				if (l < y) {
					rows[x].insert({l, y - 1});
					prevy = y - 1;
				}
				if (y < r) {
					rows[x].insert({y + 1, r});
				}

			}
		} else {
			rows[x].erase(x1);


		}



	}
}


void solve() {
	ll x, y;
	cin >> ins >> n >> m >> x >> y;
	cout << ins << " " << n << " " << m << " " << x << " " << y << endl;

	for (int i = 1; i <= n; i++) {
		rows[i].insert({1, m});

	}
	for (int i = 1; i <= m; i++) {
		cols[i].insert({1, n});
	}
	prevx = x, prevy = y;
	string moves;
	cin >> moves;
	cout << moves << endl;
	localMove(2, 3, 'E');
	cout << prevx << " " << prevy << endl;
	localMove(2, 4, 'E');
	cout << prevx << " " << prevy << endl;
	localMove(2, 5, 'W');






	cout << "after walk!" << endl;
	for (int i = 1; i <= n; i++) {
		cout << i << "->";
		for (auto &a : rows[i]) {
			cout << a.first << " " << a.second << endl;
		}
		cout << endl;
	}

	// cout << "after walk!" << endl;
	// for (int i = 1; i <= m; i++) {
	// 	cout << i << "->";
	// 	for (auto &a : cols[i]) {
	// 		cout << a.first << " " << a.second << endl;
	// 	}
	// 	cout << endl;
	// }

	cout << "Co-ordinates:(" << prevx << " " << prevy << ")" << endl;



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