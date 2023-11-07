#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	int a[n ];
	int b[n ];
	for (int i = 0; i < n; i++) cin >> a[i];
	for (int i = 0; i < n; i++) cin >> b[i];


	ll presum1[n + 1] = {0};
	ll presum2[n + 1] = {0};
	for (int i = 1; i <= n; i++) {
		presum1[i] += (a[i - 1] + presum1[i - 1]);
		presum2[i] += (b[i - 1]_presum2[i - 1]);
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
	ll t; cin >> t; while (t--)
		solve();

	return 0;
}