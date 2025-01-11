#include <bits/stdc++.h>
using namespace std;
#define ll long long int


//insert k points at maintaining maximum distances
//possible
int n, k;
int arr[100100];


//number of zeros idea
int numzero(int l, int r) {
	int ans = (r - l + 1) - (p[r] - (l > 0 ? p[l - 1] : 0));
}

int check(int x) {
	int need = 0;
	for (int i = 1; i < n; i++) {
		int diff = arr[i] - arr[i - 1];
		need += (diff + x - 1) / x  - 1;
	}
	return need <= k;
}

void solve() {
	cin >> n >> k;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	int lo = 1;
	int hi = 1e9;
	int ans = 1e9;
	while (lo <= hi) {
		int mid = lo + (hi - lo) / 2;
		if (check(mid)) {
			ans = mid;
			hi = mid - 1;
		} else {
			lo = mid + 1;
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