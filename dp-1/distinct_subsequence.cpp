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
 N length string s given,
 # of distinct subsequcnes of S
 abab =>{}
      =>a/b
      => ab , aa , ba, bb
      => aab, abb, bab, aba
      => abab
      dp[i]= sum[i-1]-last[counts[i]-1];
*/

//check test cases
void solve() {
	//code here
	string s; cin >> s;
	int n = s.length();
	int sum[n + 1];
	int dp[n + 1];
	dp[0] = 1;
	sum[0] = 1;
	int last[26];
	memset(last, 0, sizeof(last));
	for (int i = 1; i <= n; i++) {
		dp[i] = sum[i - 1];
		if (last[s[i - 1] - 'a'] > 0) {
			dp[i] -= sum[last[s[i - 1] - 'a'] - 1];
		}
		last[s[i - 1] - 'a'] = i;
		sum[i] = dp[i] + sum[i - 1];
	}
	cout << sum[n] - 1 << endl;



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