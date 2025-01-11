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
question link:https://cses.fi/problemset/task/1650
*/
ll t[800020];
int arr[200005];
int n, q;

void build(int index, int l, int r) {
	if (l == r) {
		t[index] = arr[l];
		return;
	}
	int mid = (l + r) / 2;
	build(2 * index, l, mid);
	build(2 * index + 1, mid + 1, r);
	t[index] = t[2 * index] ^ t[2 * index + 1];
}

ll query(int index, int l, int r, int lq, int rq) {
	if (l > rq or lq > r) return 0LL;
	if (lq <= l and r <= rq) {
		return t[index];
	}
	int mid = (l + r) / 2;
	ll ans1 = query(index * 2, l, mid, lq, rq);
	ll ans2 = query(index * 2 + 1, mid + 1, r, lq, rq);
	return ans1 ^ ans2;
}


//check test cases
void solve() {
	//code here
	int n, q; cin >> n >> q;
	for (int i = 0; i < n; i++) cin >> arr[i];

	build(1, 0, n - 1);
	while (q--) {
		int l, r; cin >> l >> r;
		l--, r--;
		if (l == r) {
			cout << arr[l] << endl;
			continue;
		}
		cout << query(1, 0, n - 1, l, r) << endl;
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