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
find the number of N length binary strins that doesn't
contain "0100" as
1.subsequences
2.substring
N= 5 10101
     00100
     01100

constraints: N<=1e5
*/
int n;
string t = "0100";
int dp[100100][5];
//subsequence
int rec(int level, int match ) {
	if (match == 4) {
		return 0;
	}
	if (level == n) {
		return 1;
	}
	if (dp[level][match] != -1) {
		return dp[level][match];
	}
	int ans = rec(level + 1, match + 1) + rec(level + 1, match);

	return dp[level][match] = ans;
}

//check test cases
void solve() {
	//code here
	cin >> n;
	memset(dp, -1, sizeof(dp));
	cout << rec(0, 0) << endl;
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