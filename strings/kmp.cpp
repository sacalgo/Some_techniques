#include <bits/stdc++.h>
using namespace std;
#define ll long long int



void solve() {
	string s;
	cin >> s;
	int n = s.length();

	int lps[n + 1];
	int i = 0, j = -1;
	lps[0] = -1;
	//lps O(N) amortized
	while (i < n) {
		//o(N)
		while (j != -1 and s[j] != s[i]) {
			j = lps[j];
		}
		i++; j++; lps[i] = j;
	}
	for (int i = 1; i <= n; i++) {
		cout << lps[i] << " ";
	}
	cout << endl;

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