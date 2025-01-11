#include <iostream>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353


//check test cases
void solve() {
	//code here
	string s; cin >> s;
	int len = s.length();
	string ans = "";
	map<int, int>mp;

	for (int i = 0; i < len; i++) {
		if (s[i] >= 'a' and s[i] <= 'z') {
			ans += s[i];
		} else {
			int idx = (s[i] - '0');
			cout << idx << endl;
			if (idx >= len) {
				cout << "Invalid Input" << endl;
				return;
			}
			char ch = s[idx];
			if (ch >= 'a' and ch <= 'z') {
				ans += ch;
			} else {
				cout << "Invalid Input" << endl;
				return;
			}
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