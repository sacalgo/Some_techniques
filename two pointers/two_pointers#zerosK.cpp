#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int n, k;
vector<int>arr;
void solve() {
	cin >> n >> k;
	arr.resize(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	int ans = 0;
	int head = -1;
	int tail = 0;
	int cnt0 = 0;
	while (tail < n) {
		while (head + 1 < n and cnt0 + (1 - arr[head + 1]) <= k) {
			head++;
			cnt0 += (1 - arr[head]);
		}
		ans = max(ans, head - tail + 1);
		if (head >= tail) {
			cnt0 -= (1 - arr[tail]);
			tail++;
		} else {
			tail++;
			head = tail - 1;//head++
		}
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