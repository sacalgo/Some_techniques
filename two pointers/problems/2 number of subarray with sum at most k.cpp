#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int head = -1;
	int tail = 0;
	ll sum = 0;
	ll ans = 0;
	while (tail < n) {
		while ((head + 1) < n and ((sum + a[head + 1]) <= k)) {
			head++;
			sum += a[head];
		}
		ans += (head - tail + 1);
		if (head >= tail) {
			sum -= a[tail];
			tail++;
		} else {
			tail++;
			head = tail - 1;
		}
	}
	cout << ans << "\n";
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