#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353

/*
max sum of K distinct subarryys
1. they should be disjoint
2. sum should be max
3. exactly K subarrays
K<=N
-4 3 2 -5 76 7 -1 3 -5 => 20
3 2=>5
6 7 -1 3 => 15

*/
int arr[1010];
int pre[1010];
int done[1010][1010];
int dp[1010][1010];
int rec(int i, int k) {
	if (i < 0) {
		if (k == 0) return 0;
		else return -inf;
	}
	if (done[i][k]) {
		return dp[i][k];
	}
	int ans = rec(i - 1, k);
	for (int j = 1; j <= i + 1; j++) {
		ans = max(ans, rec(i - j,  k - 1) + p[i + 1] - p[j + 1]); //shifted 1 idx
	}
	done[i][k] = true;
	return dp[i][j] = ans;
}

//check test cases
void solve() {
	//code here
	int k; cin >> n >> k;
	for (int i = 0; i < n; i++) cin >> arr[i];
	p[0] = 0;
	for (int i = 1; i <= n; i++) {
		p[i] = arr[i - 1] + p[i - 1];
	}
	cout << rec(n - 1, k) << endl;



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
	int t = 1;
	cin >> t;
	while (t--)
		solve();

	return 0;
}