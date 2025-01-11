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

int dp[10000];
int dp2[1001][1001];

int n;
string s;
int rec1(int l, int r) {
	if (l >= r) return 1;
	if (dp2[l][r] != -1) {
		return dp2[l][r];
	}
	int ans = 0;
	if (s[l - 1] == s[r - 1] and rec1(l + 1, r - 1)) {
		ans = 1;
	}
	return dp2[l][r] = ans;
}

int rec(int i) {
	if (i == 0) return -1;
	int ans = 1e9;
	if (dp[i] != -1) {
		return dp[i];
	}
	for (int j = i - 1; j >= 0; j--) {
		if (rec1(j + 1, i)) {
			ans = min(ans, rec(j) + 1);
		}
	}
	return dp[i] = ans;
}


//check test cases
void solve() {
	//code here
	cin >> n;
	cin >> s;
	memset(dp, -1, sizeof(dp));
	memset(dp2, -1, sizeof(dp2));
	cout << rec(n) << endl;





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