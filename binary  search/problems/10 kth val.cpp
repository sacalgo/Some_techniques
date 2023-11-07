#include <bits/stdc++.h>
using namespace std;
using ll = long long;


const int inf = 1e9;
const int mod = 1e9 + 7;

void editorial_soln() {
	int n, m, q;
	cin >> n >> m >> q;
	pair<int, int> A[n];
	for (int i = 0; i < n; i++) {
		cin >> A[i].first;
		A[i].second = 0;
	}
	for (int i = 0; i < m; i++) {
		int l, r; cin >> l >> r;
		l--; r--;
		A[l].second++;
		if (r + 1 < n) A[r + 1].second--;
	}
	for (int i = 1; i < n; i++)
		A[i].second += A[i - 1].second;

	sort(A, A + n);

	int ans[q];
	pair<ll, int> Q[q];
	for (int i = 0; i < q; i++) {
		cin >> Q[i].first;
		Q[i].second = i;
	}

	sort(Q, Q + q);

	int ptr = 0;
	ll sum = 0;

	for (int i = 0; i < q; i++) {
		ll x = Q[i].first;
		while (ptr < n && sum + A[ptr].second < x) {
			sum += A[ptr].second;
			ptr++;
		}
		if (ptr < n) ans[Q[i].second] = A[ptr].first;
		else ans[Q[i].second] = -1;
	}

	for (int i = 0; i < q; i++)
		cout << ans[i] << " ";
	cout << "\n";
}

int n, m, q;
//check test cases
void solve() {
	//code here
	cin >> n >> m >> q;
	int a[n + 1];
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
	}
	ll psum[n + 1] = {0};
	while (m--) {
		int l , r; cin >> l >> r;
		psum[l] += 1;
		psum[r + 1] -= 1;
	}
	for (int i = 1; i <= n; i++) {
		psum[i] += psum[i - 1];
	}
	// for (int i = 1; i <= n; i++) {
	// 	cout << psum[i] << " ";
	// }
	// cout << "\n";
	map<ll, ll>m;
	ll idx = 0;
	sort(a + 1, a + n + 1);
	for (int i = 1; i <= n; i++) {
		idx += psum[i];
		m[idx] = a[i];
	}
	// for (auto x : m) {
	// 	cout << x.first << " " << x.second << "\n";
	// }
	// cout << "\n";
	while (q--) {
		ll y; cin >> y;
		auto x = m.lower_bound(y);
		if (x == m.end()) {
			cout << -1 << " ";
		} else {
			cout << x->second << " ";
		}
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