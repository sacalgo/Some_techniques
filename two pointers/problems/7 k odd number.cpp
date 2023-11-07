#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

bool isodd(int x) {
	return x & 1;
}
//check test cases
void solve() {
	//code here
	int n, k, d; cin >> n >> k >> d;
	int a[n + 1];
	ll pre[n + 1] = {0};
	for (int i = 1; i <= n; i++) {
		cin >> a[i];
		pre[i] = a[i];
		pre[i] += pre[i - 1];
	}
	int tail = 1;
	int head = 0;
	ll ans = -1e18;
	multiset<ll>mt;
	int distinct = 0;
	while (tail <= n) {
		while ((head + 1) <= n and (distinct < k and a[head + 1] & 1) or (distinct <= k and a[head + 1] % 2 == 0)) {
			head++;
			if (a[head] & 1) {
				distinct++;
			}
			mt.insert(pre[head]);
		}
		ll temp = d + pre[tail - 1];
		auto it = mt.upper_bound(temp);
		if (it != mt.begin()) {
			it--;
			ans = max(ans, *it - pre[tail - 1]);
		}
		if (tail <= head) {
			if (a[tail] & 1) {
				distinct--;
			}
			mt.erase(mt.find(pre[tail]));
			tail++;
		} else {
			tail++;
			head++;
		}


	}
	if (ans == -1e18) {
		cout << "IMPOSSIBLE\n";
	} else {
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
	int t; cin >> t; while (t--)
		solve();

	return 0;
}