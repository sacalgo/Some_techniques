#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
int freq[1000100];
int distinct = 0;

bool diff(int x) {
	return freq[x] >= 1 ? 1 : 0;
}

void insert(int x) {
	freq[x]++;
	if (freq[x] == 1) {
		distinct++;
	}
}

void remove(int x) {
	freq[x]--;
	if (freq[x] == 0) {
		distinct--;
	}
}
bool same(int k) {
	return k == distinct;
}

//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < n; i++) {
		freq[a[i]] = 0;
	}
	int tail = 0;
	int head = -1;
	int ans = 0;
	while (tail < n) {
		while ((head + 1) < n and (distinct < k or diff(a[head + 1]))) {
			head++;
			insert(a[head]);
		}
		ans += (head - tail + 1);
		if (tail <= head) {
			remove(a[tail]);
			tail++;
		} else {
			remove(tail);
			tail++;
			head++;
		}
	}
	distinct = 0;
	for (int i = 0; i < n; i++) {
		freq[a[i]] = 0;
	}
	k -= 1;
	tail = 0;
	head = -1;
	//cout << ans << " ";

	while (tail < n) {
		while ((head + 1) < n and (distinct < k or diff(a[head + 1]))) {
			head++;
			insert(a[head]);
		}
		ans -= (head - tail + 1);
		if (tail <= head) {
			remove(a[tail]);
			tail++;
		} else {
			remove(tail);
			tail++;
			head++;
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