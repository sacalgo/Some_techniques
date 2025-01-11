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
Given a convex polygon. Find min cost triangulation
cost of diagonala = sin(lenght);
points (x1, y1), (x2, y2) => distance

*/


int n;
pair<double, double>p[101];

double sq(double x) {
	return x * x;
}

double cost(int x, int y) {
	double dist = sqrt(sq(p[x].first - p[y].first) + sq(p[x].second - p[y].second));
	return sin(dist);
}

//check test cases
void solve() {
	//code here
	cin >> n;
	for (int i = 1; i <= n; i++) {
		cin >> p[i].F >> p[i].S;
	}
	double dp[n + 1][n + 1];
	//in recursive, default as -1 would not not help
	//try to use done(boolean) dp for that

	for (int len = 3; len <= n; len++) {
		for (int l = 1; l + len - 1 <= n; l++) {
			int r = l + len - 1;
			if (len == 3) {
				dp[l][r] = 0;
				continue;
			}
			double ans = 1e9;
			for (int x = l + 1; x <= r - 1; x++) {
				if (x == l + 1) {
					ans = min(ans, cost(l + 1, r) + dp[l + 1][r]);
				} else if (x == r - 1) {
					ans = min(ans, cost(l, r - 1) + dp[l][r - 1]);
				} else {
					ans = min(ans, cost(l, x) + cost(r, x) + dp[l][x] + dp[x][r]);
				}
			}
		}
	}
	cout << dp[n][n] << endl;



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