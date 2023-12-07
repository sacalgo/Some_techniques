#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353

int itr = 0;
int ans = 0;
//combinations
void rec1(vector<int>a, int n) {
	if (n == 0) {
		// for (auto it : a) {
		// 	cout << it << " ";
		// }
		// cout << endl;
		ans++;
		return;
	}
	itr++;
	int prev = (a.empty()) ? 1 : a.back();
	for (int j = prev; j <= n; j++) {
		a.push_back(j);
		rec1(a, n - j);
		a.pop_back();
	}
}

vector<vector<ll>>memo1;
ll dp1(vector<int>a, int n, int prev) {
	if (n == 0) {
		return 1;
	}
	if (memo1[n][prev] != -1) {
		return memo1[n][prev];
	}
	itr++;
	ll ans = 0;
	for (int j = prev; j <= n; j++) {
		ans += dp1(a, n - j, j);
	}
	return memo1[n][prev] = ans;
}



//find all ways to write N as sum of two
//or more positve integers
void rec(vector<int>a, int i, int n) {
	if (n == 0) {
		// for (auto it : a) {
		// 	cout << it << " ";
		// }
		// cout << endl;
		ans++;
		return;
	}
	itr++;
	// cout << " here \n";
	// return;
	for (int j = i; j <= n; j++) {

		a.push_back(j);
		rec(a, i, n - j);
		a.pop_back();
	}

}
vector<ll>memo;
ll dp(vector<int>a,  int n) {
	if (n == 0) {
		return 1;
	}
	if (memo[n] != -1) {
		return memo[n];
	}
	itr++;
	ll ans = 0;
	for (int j = 1; j <= n; j++) {
		ans += dp(a,  n - j);
	}
	return memo[n] = ans;
}


//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a;
	// rec(a, 1, n);
	// cout << ans << endl;
	// cout << "iterations " << itr << "\n\n";

	itr = 0;
	memo.resize(n + 1, -1);
	cout << dp(a,  n) << endl;
	cout << "iterations " << itr << "\n\n";

	itr = 0;
	ans = 0;
	// rec1(a, n);
	// cout << ans << endl;
	// cout << "iterations " << itr << "\n\n";


	itr = 0;
	memo1.resize(n + 1, vector<ll>(n + 1, -1));
	cout << dp1(a, n, 1) << endl;
	cout << "iterations " << itr << "\n\n";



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