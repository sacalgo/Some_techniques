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


//"0100"-> match

int n;
int dp1[2003][5];
//subsequence
int rec1(int level, int match) {
	if (match == 4) {
		return 0;
	}
	if (level == n) return 1;
	if (dp1[level][match] != -1) {
		return dp1[level][match];
	}
	//nC0+nC1+nC2+nc3=> 5C4
	int ans = rec1(level + 1, match + 1) + rec1(level + 1, match);


	return dp1[level][match] = ans;
}

//substring
int dp[100001][16];
int rec(int level, int match) {
	if (level == n) {
		return 1;
	}
	if (dp[level][match] != -1) {
		return dp[level][match];
	}
	int ans = 0;
	// 10 ...010
	if (match == 2 and level >= 3) {
		ans = rec(level + 1, 5);
	} else {
		//add a zero
		ans = rec(level + 1, (match << 1 | 0) & 7);
		ans += rec(level + 1, (match << 1 | 1) & 7);
	}
	return dp[level][match] = ans;
}

//KMP-> build
/*
  prefix match
  building automata
  masks for config ((x<<1)|y ) & (N)
*/
int automata(int level, int match) {
	if (match == 4) {
		return 0;
	}
	if (level == n) return 1;
	if (dp[level][match] != -1) {
		return dp[level][match];
	}
	int ans = 0;
	if (match == 0) {
		ans = automata(level + 1, 0) + automata(level + 1, 1);
	} else if (match == 1) {
		ans = automata(level + 1, 1) + automata(level + 1, 2);
	} else if (match == 2) {
		ans = automata(level + 1, 3) + automata(level + 1, 0);
	} else if (match == 3) {
		ans = automata(level + 1, 4) + automata(level + 1, 2);
	}

	return dp[level][match] = ans;
}

//check test cases
void solve() {
	//code here
	cin >> n;
	memset(dp, -1, sizeof(dp));
	cout << rec(0, 0) << endl;
	int temp = 2;
	cout << (temp < 1) << ' ' << (temp << 1) << endl;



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