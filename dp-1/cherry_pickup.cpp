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

3 3
0 1 1
10 10 1
10 10 0
ans: 42

*/

int n, m;
int arr[1010][1010];
int dp[101][101][101];
//501 501 501
int dx[] = {0, 1};
int dy[] = {1, 0};
bool  check(int a, int b) {
	if (a >= 0 and a<n and b >= 0 and b < m) {
		return 1;
	}
	return 0;
}

/*
i, j, a, b => i+j == a+b
b = i+j-a;
(0, 2, 1, 1) is fixed
(0, 2, 1, 0)=> it won't gonna happen
so we can delete it

*/
int rec(int i, int j, int a) {
	if (i == n - 1 and j == m - 1) {
		return arr[i][j];
	}
	if (dp[i][j][a] != -1) {
		return dp[i][j][a];
	}

	//transition
	int b = i + j - a;
	int initial_cost = arr[i][j] + arr[a][b];
	if (a == i and b == j) {
		initial_cost >>= 1;
	}
	int ans = 0;
	for (int x = 0; x < 2; x++) {
		for (int y = 0; y < 2; y++) {
			int ni, nj, na, nb;
			ni = i + dx[x];
			nj = j + dy[x];
			na = a + dx[y];
			nb = b + dy[y];
			if (check(ni, nj) and na < n) {
				ans = max(ans, initial_cost + rec(ni, nj, na));
			}
		}
	}
	return dp[i][j][a] = ans;
}
//check test cases
void solve() {
	//code here
	cin >> n >> m;
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < m; j++) {
			cin >> arr[i][j];
		}
	}
	memset(dp, -1, sizeof(dp));
	cout << rec(0, 0, 0) << endl;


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