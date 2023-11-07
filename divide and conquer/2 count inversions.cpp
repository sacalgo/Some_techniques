#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
int cnt = 0;

void merg(int *a, int i, int e, int mid) {
	int temp[100100];
	int s = i, j = mid + 1 ;
	int k = i;
	while (i <= mid and j <= e ) {
		if (a[i] > a[j]) {
			temp[k++] = a[j];
			cnt += (mid - i + 1);
			j++;
		} else {
			temp[k++] = a[i];
			i++;
		}
	}
	while (i <= mid) {
		temp[k++] = a[i];
		i++;
	}
	while (j <= e) {
		temp[k++] = a[j];
		j++;
	}
	for (int i = s; i <= e; i++) {
		a[i] = temp[i];
	}

}

void part(int *a, int i, int j) {
	if (i >= j) {
		return;
	}
	int mid = (i + j) / 2;
	part(a, i, mid);
	part(a, mid + 1, j);
	merg(a, i, j, mid);

}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	int a[n];
	cnt = 0;
	for (int i = 0; i < n; i++) cin >> a[i];
	part(a, 0, n - 1);
	// for (int i = 0; i < n; i++ ) cout << a[i] << " ";
	// cout << "\n";

	cout << cnt << "\n";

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
	ll t; cin >> t; while (t--)
		solve();

	return 0;
}