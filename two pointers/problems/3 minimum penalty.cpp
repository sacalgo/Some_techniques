#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

int freq[1000010];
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
	int n, d; cin >> n >> d;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < 1000100; i++) {
		freq[i] = 0;
	}
	int head = -1;
	int tail = 0;
	int ans = 1e7; //constrains upto n=>1e6
	int curl = 0;
	while (tail < n) {
		while ((head + 1) < n and  curl < d) {
			head++;
			insert(a[head]);
			curl++;
		}
		if (curl == d) {
			ans = min(ans, distinct);
		}
		//cout << tail << " " << head << " " << ans << endl;
		if (head >= tail) {
			remove(a[tail]);
			tail++;
			curl--;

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