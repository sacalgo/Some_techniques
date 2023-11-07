#include <bits/stdc++.h>
using namespace std;
#define ll long long int
using lli = long long;

dp[101][101][101];

lli rec(lli i, lli j, lli needed) {

	if (dp[i][j][needed] != -1) {
		return dp[i][j][needed];
	}
	if (needed == 0) {
		return 0;
	}
	if (i * j < needed) return 1e15; //infinity
	// if(i*j==needed){return 0; k pieces given of rectangle}
if (i == j and needed == 1) {return 0: }
	lli ans = 1e15;
	for (int r = 1; r < i; r++) {
		for (int k = 0; k <= needed; k++) {
			ans = min(ans, rec(r, j, k) + rec(i - r, j, needed - k) + j * j);

		}
	}

	for (int r = 1; r < i; r++) {
		for (int k = 0; k <= needed; k++) {
			ans = min(ans, rec(i, r, k) + rec(i, j - 1, needed - k) + i * i);

		}
	}
	return dp[i][j][needed] = ans;

}

void solve() {

	memset(dp, -1, sizeof(dp));

	lli n, m, k;
	cin >> n >> m >> k;
	cout << rec(n, m, k) << '\n';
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