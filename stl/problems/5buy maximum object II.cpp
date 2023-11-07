#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll a[100100];


//time:O(NlogN)+O(QlogQ)+O(Q)
//space:O(Q)
void alternate() {
	ll n, q;
	cin >> n >> q;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a, a + n);
	for (int i = 1; i < n; i++) {
		a[i] += a[i - 1];
	}
	pair<int, int>query[q];
	for (int i = 0; i < q; i++) {
		cin >> query[i].first;
		query[i].second = i;
	}
	sort(query, query + q);
	int ans[q];
	int ptr = -1;
	for (int i = 0; i < q; i++) {
		int m = query[i].first;
		while (ptr + 1 < n and a[ptr + 1] <= m) {
			ptr++;
		}
		ans[query[i].second] = ptr + 1;
	}
	for (int i = 0; i < q; i++) {
		cout << ans[i] << "\n";
	}
}

//time:O(NlongN)+O(QlogN)
//sapce: O(1) space
void solve() {
	//code here
	ll n, q;
	cin >> n >> q;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a, a + n);
	for (int i = 1; i < n; i++) {
		a[i] += a[i - 1];
	}
	while (q--) {
		ll x;
		cin >> x;
		int idx = upper_bound(a, a + n, x) - a;
		cout << idx << endl;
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
	//ll t; cin >> t; while (t--)
	solve();

	return 0;
}