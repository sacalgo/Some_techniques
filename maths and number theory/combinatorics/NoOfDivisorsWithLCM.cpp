#include <bits/stdc++.h>
using namespace std;
#define ll long long int

#define MOD 1000000007
using lli = long long ;

vector<int>divi[100001];
int freq[100010];//if you declare globally it by default
//initialized with zero

//divisors of every number upto 10^5
void pre() {
	for (int i = 1; i <= 100000; i++) {
		for (int j = i; j <= 100000; j += i) {
			divi[j].push_back(i);
		}
	}
}
lli binpow(lli x, lli p) {
	lli ans = 1;

	for ( ; p ; p >>= 1) {
		if (p & 1) ans = ans * x % MOD;
		x = x * x % MOD;
	}
	return ans;
}


void solve() {

	int n;
	cin >> n;
	int arr[n];
	map<int, int >mp;
	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		mp[x]++;
	}
	//printn the counts of array print(mp);
	for (auto x : mp) {
		cout << x.first << "=>" << x.second << endl;
	}
	cout << endl;

	for (auto v : mp) {
		for (auto x : divi[v.first]) {
			freq[x] += v.second;
		}
	}

	for (int i = 1; i <= 8; i++) {
		//print	pr(i, freq[i]);
		cout << i << " => " << freq[i] << endl;
	}
	cout << endl;
	//(a-b-c+2*MOD)%MOD;
	for (int i = 0; i <= 100000; i++) {
		freq[i] = (binpow(2, freq[i]) - 1 + MOD) % MOD;
	}

	for (int i = 1; i <= 8; i++) {
		//print	pr(i, freq[i]);
		cout << i << " => " << freq[i] << endl;
	}
	cout << endl;

	for (int i = 100000; i >= 1; i--) {
		for (int j = 2 * i; j <= 100000; j += i) {
			//You don't have to worry about sign
			//as we are looping from end
			//freq[i]=(freq[i]-freq[j])%MOD;

			freq[i] = (freq[i] - freq[j] + MOD) % MOD; //making positive
		}
	}
	for (int i = 1; i <= 8; i++) {
		//print	pr(i, freq[i]);
		cout << i << " => " << freq[i] << endl;
	}

}

int main() {

	//call pre
	pre();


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