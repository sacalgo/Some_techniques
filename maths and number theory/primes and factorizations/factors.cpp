#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

vector<int>factors;
vector<int>primes;
vector<pair<int, int>>primeFactors;
const int N = 1e6 + 5; //upto 1e7 possible with bitset
bitset < N + 5 > b;
void prime_bits() {
	b.set();//11111.....
	b[0] = b[1] = 0;
	for (long long i = 2; i <= N; i++) {
		if (b[i]) {
			primes.push_back((int)i);
			for (long long j = i * i; j <= N; j += i) {
				b[j] = 0;
			}
		}
	}
}
void prime_factors(int n) {

	for (auto j : primes) {
		int cnt = 0;
		if (n % j == 0) {
			while (n % j == 0) {
				cnt++;
				n /= j;
			}
			primeFactors.push_back({j, cnt});
		}
	}
	int ans = 1;
	for (auto x : primeFactors) {
		ans *= (x.second + 1);
	}
	cout << ans << "\n";
}
void rootn(int n) {
	for (int i = 1; i * i <= n; i++) {
		if (n % i == 0) {
			factors.push_back(i);
			if (i * i != n) factors.push_back(n / i);
		}
	}
	cout << factors.size() << "\n";
}


//check test cases
void solve() {
	//code here
//	cout << primes.size() << '\n';
	int n; cin >> n;
	// cout << n << "\n";
	prime_factors(n);
	rootn(n);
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
	prime_bits();
	//ll t; cin >> t; while (t--)
	solve();

	return 0;
}