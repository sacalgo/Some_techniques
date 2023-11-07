#include <bits/stdc++.h>
using namespace std;
using ll = long long ;

void solve() {
	ll n, k, d;
	cin >> n >> k >> d;
	ll arr[n];
	ll prefix[n];
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		prefix[i] = arr[i];
		if (i) prefix[i] += prefix[i - 1];
	}
	int head = -1;
	int tail = 0;
	multiset<ll>mt;
	int oddCnt = 0;
	ll best = -1e18;
	while (tail < n) {
		while (head + 1 < n and ((oddCnt < k and arr[head + 1] % 2)) or (oddCnt <= k and arr[head + 1] % 2 == 0)) {
			head++;
			if (arr[head] % 2) oddCnt++;
			mt.insert(prefix[head]);
		}
		ll temp = d + (tail > 0 ? prefix[tail - 1] : 0);
		auto it = mt.upper_bound(temp);
		if (it != mt.begin()) {
			it--;
			best = max(best , *it - (tail > 0 ? prefix[tail - 1] : 0));
		}
		if (head < tail) {
			tail++;
			head = tail - 1;
		} else {
			if (arr[tail] % 2) {
				oddCnt--;
			}
			mt.erase(mt.find(prefix[tail]));
			tail++;
		}

	}
	if (best == -1e18) {
		cout << "No such subarray\n";
	} else {
		cout << best << endl;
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
	solve();

	return 0;
}