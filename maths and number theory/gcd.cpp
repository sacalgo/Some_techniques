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

//recursive way

int gcd_rec(int a, int b) {
	if (b == 0) return a;
	return gcd_rec(b, a % b);
}

//iterative way
int gcd_iterative(int a, int b) {
	int res = 1;
	while (b) {
		a %= b;
		swap(a, b);
	}
	return a;
}

//check test cases
void solve() {
	//code here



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