#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

void solve() {
	//code here
	int n, k, q;
	cin >> n >> k >> q;
	int a[n + 2];
	for (int i = 0; i <= n + 1; i++) a[i] = 0;
	for (int i = 0; i < n; i++) {
		int l, r; cin >> l >> r;
		a[l] += 1; a[r + 1] -= 1;
		//cout << l << " " << r + 1 << " " << a[l] << "  " << a[r + 1] << endl;
	}
	// for (int i = 1; i <= n; i++) {
	// 	cout << a[i] << " ";
	// }
	// cout << endl;
	for (int i = 1; i <= n; i++) {
		a[i] += a[i - 1];
	}
	// for (int i = 1; i <= n; i++) {
	// 	cout << a[i] << " ";
	// }


	ll psum[n + 1] = {0};
	psum[0] = 0;
	for (int i = 1; i <= n; i++) {
		if (a[i] >= k) {
			psum[i] = 1;
		}
	}
	// cout << endl;
	for (int i = 2; i <= n; i++) {
		psum[i] += psum[i - 1];
	}
	// for (int i = 1; i <= n; i++) {
	// 	cout << psum[i] << " ";
	// } cout << endl;
	while (q--) {
		int l, r; cin >> l >> r;
		cout << psum[r] - psum[l - 1] << "\n";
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
	// ll t; cin >> t; while (t--)
	solve();

	return 0;
}