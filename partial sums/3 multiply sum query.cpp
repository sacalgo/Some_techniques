#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

int modulo(ll num) {
	num %= mod;
	if (num < 0) num += mod;
	return num;
}

void solve() {
	//code here
	int n, q; cin >> n >> q;
	int a[n + 1];
	ll b[n + 1];
	b[0] = 0;
	ll psum[n + 1] = {0};
	ll psumb[n + 1] = {0};
	psum[0] = 0;
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		b[i] = a[i] * i;
		psum[i] = a[i];
		psumb[i] = b[i];
		if (i != 1) {
			psum[i] += psum[i - 1];
			psumb[i] += psumb[i - 1];
		}

	}
	// cout << "a=>";
	// for (int i = 1; i <= n; i++) {
	// 	cout << a[i] << " ";
	// }
	// cout << endl;
	// cout << "psum=>";
	// for (int i = 1; i <= n; i++) {
	// 	cout << psum[i] << " ";
	// }
	// cout << endl;
	// cout << "b=>";
	// for (int i = 1; i <= n; i++) {
	// 	cout << b[i] << " ";
	// }
	// cout << endl;
	// cout << "psumb=>";
	// for (int i = 1; i <= n; i++) {
	// 	cout << psumb[i] << " ";
	// }
	// cout << endl;
	for (int i = 1; i <= q; i++) {
		int l, r; cin >> l >> r;
		int t1 = modulo(psumb[r] - psumb[l - 1]);
		int t2 = modulo((1 - l) * (psum[r] - psum[l - 1]));
		int ans = modulo(t1 + t2);
		cout << ans << "\n";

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