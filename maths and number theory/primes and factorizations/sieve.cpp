#include <bits/stdc++.h>
#include<bitset>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
vector<int>primes;
vector<int>segmentPrimes;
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
void prime_sieve() {
	int n = 1e6 + 5 ;
	bool  p[n + 1];
	for (int i = 0; i <= n; i++) {
		p[i] = 0;
	}
	for (int i = 3; i <= n; i += 2) {
		p[i] = 1;
	}
	primes.push_back(2);
	for (long long  i = 3; i < n; i += 2) {
		if (p[i]) {
			primes.push_back(i);
			for (long long  j = i * i; j < n; j += i) {
				p[j] = 0;
			}
		}
	}
}
bool isPrime(ll no) {
	if (no <= N) {
		return b[no] == 1 ? true : false;
	}
	ll num = primes[0];
	for (long long  i = 0; num * num <= no; i++) {
		if (no % num == 0) {
			return false;
		}
		num = primes[i + 1];
	}
	return true;
}
void segmented_sieve() {
	int n, m;
	cin >> m >> n;
	cout << m << " " << n << "\n";
	bool segment[n - m + 1];
	for (int i = 0; i < n - m + 1; i++) {
		segment[i] = 1;
	}
	for (auto x : primes) {
		if (x * x > n) {
			break;
		}
		int start = (m / x) * x;
		//prime no lies in the segment sieve range
		if (x >= m and x <= n) {
			start = x * 2;
		}
		//mark all multiples of x, in the range start to n
		//as not primes
		for (int i = start; i <= n; i += x) {
			segment[i - m] = 0;
		}
	}
	for (int i = m; i <= n; i++) {
		if (segment[i - m] and i != 1) {
			segmentPrimes.push_back(i);
		}
	}
}


//check test cases
void solve() {
	//code here
	ll large_prime = 2147483647;
	cout << isPrime(large_prime) << "\n";
	segmented_sieve();
	for (auto x : segmentPrimes) {
		cout << x << " ";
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
	primes.clear();
	//prime_sieve();
	prime_bits();
	//ll t; cin >> t; while (t--)

	solve();

	return 0;
}