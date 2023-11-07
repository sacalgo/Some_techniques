#include <bits/stdc++.h>
using namespace std;
#define ll long long int

using lli = long long int;
//Caculate a^b mod 10^9+7
//1011
//a*(a^2)*(a^8)

lli binary_exponentiation(lli a, lli b, lli mod) {

	lli ans = 1;
	while (b) {
		if (b % 2 == 1) {
			//ans = (1LL * ans * a) % mod;
			//ans=(ans%mod)*(a%mod)%mod;
			ans = (ans * a) % mod;
		}
		//a = (1LL * a * a) % mod;
		//a=1LL*a*a%mod
		a = (a * a) % mod;
		// cout << ans << " " << b << endl;
		b /= 2;
	}
	return ans;
}

//a^-1 mod p=a^(p-2) mod p

void solve() {

	int a, b;
	cin >> a >> b;
	ll num;
	//cin >> num;
	cout << binary_exponentiation(a, b, 1e9 + 7) << "\n";
	//cout << binary_exponentiation(num, 1e9 + 7 - 2, 1e9 + 7) << "\n";//inverse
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
	solve();

	return 0;
}