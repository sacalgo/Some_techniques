#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
int freq[100100];
int distinct = 0;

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


//check test cases
void solve() {
	//code here
	int n; cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < 100100; i++) {
		freq[i] = 0;
	}
	for (int i = 0; i < n; i++) {
		freq[a[i]]++;
	}
	int cnt = 0;
	for (int i = 0; i < 100100; i++) {
		if (freq[i] > 0) {
			cnt++;
			freq[i] = 0;
		}
	}
	int tail = 0;
	int head = -1;
	int ans = n;
	while (tail < n) {
		while ((head + 1) < n and distinct < cnt) {
			head++;
			insert(a[head]);
		}
		if (distinct == cnt) {
			ans = min(ans, head - tail + 1);
		}
		if (head >= tail) {
			remove(a[tail]);
			tail++;
		} else {
			tail++;
			head++;
		}
	}
	distinct = 0;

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