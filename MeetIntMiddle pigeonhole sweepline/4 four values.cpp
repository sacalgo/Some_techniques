#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n, x; cin >> n >> x;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	sort(a, a + n);
	for (int i = 0, j = n - 1; i < j; i++) {
		int k = i + 1, m = j - 1;
		ll temp = 0;
		while (k < m) {
			temp = a[i] + a[k] + a[m] + a[j];
			if (temp == x) {
				cout << "YES\n";
				return;
			} else if (temp < x) {
				k++;
			} else {
				m--;
			}
		}
		if (temp != 0 and k == m and temp > x) {
			j--;
		}
	}
	cout << "NO\n";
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
	//int t; cin >> t; while (t--)
	solve();

	return 0;
}