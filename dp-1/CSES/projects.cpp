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


struct project {
	int st, ed, rwd;
};

bool cmp(project &p1, project &p2) {
	return p1.ed < p2.ed;
}
int findBest(vector<int>&endPts, int i) {
	auto it = lower_bound(all(endPts), i);
	if (it == endPts.begin()) {
		return 0;
	}
	it--;
	return it - endPts.begin() + 1;

}
ll soln (vector<project>&v, int n) {

	ll  dp[n + 1];
	dp[0] = 0;
	vector<int>endPts;
	for (project &p : v) {
		endPts.push_back(p.ed);
	}

	for (int i = 1; i <= n; i++) {
		ll op1 = dp[i - 1];
		ll op2 = v[i - 1].rwd;
		//find largest j s.t. end point of j is less than i
		int j = findBest(endPts, v[i - 1].st);
		op2 += dp[j];
		dp[i] = max(op1, op2);
	}
	// for (int i = 0; i <= n; i++) {
	// 	cout << dp[i] << ' ';
	// }
	// cout << endl;
	return dp[n];


}
//check test cases
void solve() {
	//code her
	int n; cin >> n;
	vector<project>v(n);
	for (int i = 0; i < n; i++) {
		cin >> v[i].st >> v[i].ed >> v[i].rwd;
	}
	// cout << v.size() << endl;
	sort(all(v), cmp);
	// for (auto it : v) {
	// 	cout << it.st << ' ' << it.ed << ' ' << it.rwd << endl;
	// }
	// cout << endl;
	cout << soln(v, n) << endl;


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
	// int t=1;
	// cin >> t;
	// while (t--)
	solve();

	return 0;
}