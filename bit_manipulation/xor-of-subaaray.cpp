#include <bits/stdc++.h>
using namespace std;
#define ll long long int

//understand it and solve for it OR and AND also
//sigma(a[i]^a[j]) where i<j for all i, j<=n;

void solve() {
	int n;
	cin >> n;
	int cnt[30];
	memset(cnt, 0, sizeof(cnt));//only works with -1 and 0, does not work with 1
	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		for (int j = 0; j < 30; j++) {
			if ((x >> j) & 1) {
				cnt[j]++;
			}
		}
	}
	// for (int i = 0; i <= 3; i++) {
	// 	cout << cnt[i] << " ";
	// }
	// cout << endl;
	long long ans = 0;
	for (int j = 0; j < 30; j++) {
		long long temp = 1LL * cnt[j] * (n - cnt[j]);
		ans += temp * (1LL << j);
	}
	cout << ans << endl;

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