#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353

/*
https://cses.fi/problemset/task/1651
*/
ll  arr[200005];

void update(int l, int r, val) {
	for (int i = l; i <= r; i++) {

	}
}
//check test cases
void solve() {
	//code here
	cin >> n >> q;
	for (int i = 0; i < n; i++) cin >> arr[i];

	build(1, 0, n - 1);
	while (q--) {
		int x; cin >> x;
		if (x == 2) {
			int l; cin >> l;
			l--;
			cout << arr[l] << endl;
		} else {
			int  l, r;
			ll val;  cin >> l >> r >> val;
			l--, r--;
			udpate(1, l, r)

		}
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
	int t = 1;
	// cin >> t;
	while (t--)
		solve();

	return 0;
}