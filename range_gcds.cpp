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


int n , q;
int table[100005][16 + 1]; //2^16=> 1e5
int k = 16;
int arr[100005];
int gcd(int a, int b){
	if(a==0 or b==0) return a+b; 
	return gcd(b, a%b);
}

void builTable() {
	for (int i = 0; i < n; i++) {
		table[i][0] = arr[i];
	}
	for (int j = 1; j <= k; j++) {
		for (int i = 0; i + (1 << j) <= n; i++) {
			table[i][j] = gcd(table[i][j - 1], table[i + (1 << (j - 1))][j - 1]);
		}
	}
}
int query(int l, int r) {
	int gcd1= 0;
	for (int i = k; i >= 0; i--) {
		if (l + (1 << i) - 1 <= r) {
			gcd1= gcd(gcd1, table[l][i]);
			l = l + (1 << i);
		}
	}
	return gcd1;
}
//check test cases
void solve() {
	//code here
	cin >> n >> q;
	for (int i = 0; i < n; i++)cin >> arr[i];
	builTable();
	while (q--) {
		int l, r; cin >> l >> r;
		l--, r--;
		cout << query(l, r) << endl;
	}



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