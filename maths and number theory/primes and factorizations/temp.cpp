#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

vector<int>primes;
int ans = 0;
void prime_sieve(int num) {
	int n = 1e6 + 5 ;
	n = num;
	bool  p[n + 1];
	for (int i = 0; i <= n; i++) {
		p[i] = 0;
	}
	for (int i = 3; i <= n; i += 2) {
		p[i] = 1;
	}
	p[2] = 1;
	int cnt[n + 1] = {0};
	primes.push_back(2);
	for (long long  i = 2; i <= n; i ++) {
		if (p[i]) {
			primes.push_back(i);
			cnt[i] = 1;
			for (long long  j = i * i; j <= n; j += i) {
				cnt[j] += 1;
				p[j] = 0;
			}
		}
	}
	cout << num << " num " << "\n";
	for (int i = 0; i <= num; i++) {
		if (cnt[i] == 2) {
			ans++;
		}
	}
}
//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	prime_sieve(n);
	cout << ans << "\n";
	ans = 0;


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
	//prime_sieve();
	int t; cin >> t; while (t--)
		solve();

	return 0;
}