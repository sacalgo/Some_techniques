#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//please check this again

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	string s; cin >> s;
	vector<ll>occurrence[26];
	for (int i = 0; i < 26; i++) {
		occurrence[i].push_back(-1);

	}
	for (int i = 0; i < n; i++) {
		occurrence[s[i] - 'a'].push_back(i);
	}
	for (int i = 0; i < 26; ++i)
	{
		/* code */
		occurrence[i].push_back(n);
	}
	ll ans = 0;
	for (int i = 0; i < 26; i++) {
		for (int j = 1; j < (int)occurrence[i].size() - 1; j++) {
			ans += (occurrence[i][j] - occurrence[i][j - 1]) * (occurrence[i][j + 1] - occurrence[i][j]);
		}
	}
	cout << ans << "\n";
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