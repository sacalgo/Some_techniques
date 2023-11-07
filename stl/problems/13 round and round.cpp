#include <bits/stdc++.h>
using namespace std;
using ll = long long;


//need to solve this again

vector<int> moves[4] = {{0, 1}, {1, 0}, {0, -1}, { -1, 0}};

void solve() {
	//code here
	int n; cin >> n;
	string s; cin >> s;
	cout << n << " " << s << endl;
	int x = 0, y = 0, dir = 0;
	for (char i : s) {
		if (i == 'L') {
			dir = (dir - 1 + 4) % 4;
		}
		else if (i == 'R') {
			dir = (dir + 1) % 4;
		}
		else {
			x += moves[dir][0];
			y += moves[dir][1];
		}
	}
	//cout << x << " " << y << " " << dir << endl;
	if (x == 0 && y == 0) cout << "YES\n";
	else if (dir != 0) cout << "YES\n";
	else cout << "NO\n";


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
	ll t; cin >> t; while (t--)
		solve();

	return 0;
}