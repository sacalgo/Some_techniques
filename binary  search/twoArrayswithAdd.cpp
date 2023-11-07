#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int n, m, k;
int arr[100100];
int brr[100100];

bool check(int x) {
	long long  ans = 0; //10^10
	for (int i = 0; i < n; i++) {
		ans += upper_bound(brr, brr + n, x - arr[i]) - brr;

	}
	return ans < k;
}

void solve() {
	cin >> n >> k;
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	for (int i = 0; i < n; i++) {
		cin >> brr[i];
	}
	sort(arr, arr + n);
	sort(brr, brr + n);

	int lo = arr[0] + brr[0];
	int hi = arr[n - 1] + brr[n - 1];
	int ans = -1;

	while (lo <= hi) {
		int mid = lo + (hi - lo) / 2;
		if (check(mid)) {
			ans = mid;
			lo = mid + 1;
		} else {
			hi = mid - 1;
		}
	}
	cout << ans + 1 << endl;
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