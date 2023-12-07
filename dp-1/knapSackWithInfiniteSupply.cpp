#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int n, W;
int w[1001];
int p[1001];

int memo[1010][1010];

int dp(int i, int curW) {
	//and was there
	if (i == 0 || curW == 0) {
		return 0;
	} else if (i == 0) {
		return -1e9;
	}
	if (memo[i][curW] != -1) {
		return memo[i][curW];
	}

	int ans = dp(i - 1, curW);
	if (w[i] <= curW) {

		//infinite supply
		//ans = max(ans, dp(i, curW - w[i]))+p[i];
		ans = max(ans, dp(i - 1, curW - w[i])) + p[i];

	}
	return memo[i][curW] = ans;

}

void solve() {

	memset(memo, -1, sizeof(memo));

	cin >> n >> W;
	for (int i = 0; i < n; i++) {
		cin >> w[i] >> p[i];
	}
	int ans = 0;
	for (int i = 0; i <= W; i++) {
		ans = max(ans, dp(n, i));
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