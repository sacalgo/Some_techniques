#include <bits/stdc++.h>
using namespace std;
using ll = long long;

multiset<pair<ll, ll>>rows[100100];
multiset < pair<ll, ll>colums[100100];

void freeze(int x, int y) {
	//erase the point y form row[x]

	//erase the point x from cols[y]
}

void move (int x, int y, char ch) {


}
void solve() {
	//code here
	int n, m; cin >> n >> m;
	for (int i = 1; i <= n; i++) {
		rows[i].insert({1, m});
	}
	for (int i = 1; i <= m; i++) {
		cols[i].insert({1, n});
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