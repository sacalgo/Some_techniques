#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n, m; cin >> n >> m;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a, a + n);
	ll sum = 3e9;
	for (int i = 1; i < n - 1; i++) {
		int j = 0, k = n - 1;
		if (i == j or i == k or j == k) {
			continue;
		}
		ll temp = a[i] + a[j] + a[k];
		while (i > j and i < k) {

			temp = a[i] + a[j] + a[k];
			if (abs(temp - m) < abs(sum - m)) {
				sum = temp;
			}
			if (temp > m) {
				k--;
			} else if (temp < m) {
				j++;
			} else {
				j++;
				k--;
			}
		}
	}
	cout << sum - m << "\n";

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
	int t; cin >> t; while (t--)
		solve();

	return 0;
}