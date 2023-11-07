#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int n, k;
vector<int>arr;
vector<int>prefix;


void solve() {

	cin >> n >> k;
	arr.resize(n);
	prefix.resize(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		prefix[i] = 1 - arr[i]; //1^a[i]
		if (i) prefix[i] += prefix[i - 1];
	}
	int ans = 0;
	for (int i = 0; i < n; i++) {
		int temp = upper_bound(prefix.begin() + i, prefix.end(), k + (i > 0 ? prefix[i - 1] : 0)) - (prefix.begin() + i);
		ans = max(ans, temp);
	}
	coutt << ans << endl;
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