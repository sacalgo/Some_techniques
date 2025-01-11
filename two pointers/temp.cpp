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



inline void sub(ll &a, ll b) {
	a -= b;
	if (a < 0) a += mod;
}
inline void add(ll &a, ll b) {
	a += b; if (a >= mod) a -= mod;
}
inline ll mul(ll a, ll b) {
	return  1LL * a * b % mod;
}
inline ll inv(ll a) {
	a %= mod;
	ll b = mod, u = 0, v = 1;
	while (a) {
		ll t = b / a;
		b -= t * a; swap(a, b);
		u -= t * v; swap(u, v);
	}
	assert(b == 1);
	if (u < 0) u += mod;
	return u;
}
inline ll power(ll a, ll b ) {
	ll res = 1;
	while (b) {
		if (b & 1) {
			res = mul(res, a);
		}
		a = mul(a, a);
		b >>= 1; //=>b/2
	}
	return res;
}






const int N = 1e5 + 1;
vector<int>freq(N, 0);
int cntDistinct = 0;

void insert(int x) {
	freq[x]++;
	if (freq[x] == 1) {
		cntDistinct++;
	}
}
void remove(int x) {
	freq[x]--;
	if (freq[x] == 0) {
		cntDistinct--;
	}
}




//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	int k = 2;
	int head = -1, tail = 0;
	int ans = 0;
	while (tail < n) {
		while (head + 1 < n and ((cntDistinct < k and freq[a[head + 1]] == 0) or (freq[a[head + 1]] > 0))) {
			head++;
			insert(a[head]);
		}
		ans = max(ans, head - tail + 1);
		if (head > tail) {
			remove(a[tail]);
			tail++;
		} else {
			remove(a[tail]);
			tail++;
			head = tail - 1;
		}
	}
	cout << ans << endl;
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