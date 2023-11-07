#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//please try to understand this again
//check test cases
void slve() {
	//code here
	int n; cin >> n;
	string s; cin >> s;

	ll prev[26];
	for (int i = 0; i < 26; i++) {
		prev[i] = -1;
	}
	ll ans = 26 * (n * (n + 1) / 2);
	for (int i = 0; i < n; i++) {
		ll lenNotWithChar = i - prev[s[i] - 'a'] - 1;
		ans = ans - ((lenNotWithChar * (lenNotWithChar + 1)) / 2);
		prev[s[i] - 'a'] = i;
	}
	for (int i = 0; i < 26; i++) {
		ll lenNotWithChar = n - prev[i] - 1;
		ans = ans - ((lenNotWithChar * (lenNotWithChar + 1)) / 2);
	}
	cout << ans << "\n";
}


void solve() {
	int n; cin >> n;
	string s; cin >> s;
	int pre[n + 1];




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
	int t; cin >> t; while (t--)
		solve();

	return 0;
}