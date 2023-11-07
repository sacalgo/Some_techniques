#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
typedef pair<string, int>p;

void editorial_soln() {
	int m; cin >> m;

	string s[m];
	for (int i = 0; i < m; i++) {
		cin >> s[i];
	}

	ll cnt[m][2];
	memset(cnt, 0LL, sizeof(cnt));

	for (int i = 0; i < m; i++) {
		for (char c : s[i]) {
			if (c == '0') cnt[i][0]++;
			else cnt[i][1]++;
		}
	}

	vector<int> id(m);
	for (int i = 0; i < m; i++) {
		id[i] = i;
	}

	sort(id.begin(), id.end(), [&](int x, int y) {
		return cnt[x][1] * cnt[y][0] < cnt[x][0] * cnt[y][1];
	});

	ll ans = 0;
	ll one = 0;

	for (int i : id) {
		for (char c : s[i]) {
			if (c == '0') {
				ans += one;
			}
			else {
				one++;
			}
		}
	}

	cout << ans << "\n";
}

bool cmp(p p1, p p2) {
	int l1 = p1.first.length();
	int l2 = p2.first.length();
	int c1 = l1 - p1.second;
	int c2 = l2 - p2.second;

	return 1LL * p1.second * c2 > 1LL * p2.second * c1;
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<pair<string, int>>v;
	for (int i = 0; i < n; i++) {
		string s; cin >> s;
		int t = s.length();
		int cnt = 0;
		for (int i = 0; i < t; i++) {
			if (s[i] == '0') {
				cnt++;
			}
		}
		v.push_back({s, cnt});
	}
	// for (int i = 0; i < n; i++) {
	// 	cout << v[i].first << " " << v[i].second << "\n";
	// }
	// cout << "\n";
	sort(v.begin(), v.end(), cmp);
	// for (int i = 0; i < n; i++) {
	// 	cout << v[i].first << " " << v[i].second << "\n";

	// }
	string ans = "";

	for (int i = 0; i < n; i++) {
		ans += v[i].first;
	}
	int t = ans.length();
	int ones[t + 1];
	ones[0] = 0;
	for (int i = 0; i < t; i++) {
		ones[i + 1] = (ans[i] == '1' ? 1 : 0);
	}
	for (int i = 1; i <= t; i++) {
		ones[i] += ones[i - 1];
	}
	// cout << ans << "\n";
	// cout << endl;
	// for (int i = 1; i <= t; i++) {
	// 	cout << ones[i] << " ";
	// }
	// cout << "\n";
	ll cnt = 0;
	for (int i = 0; i < t; i++) {
		if (ans[i] == '0') {
			cnt += 1LL * ones[i + 1];
		}
	}
	cout << cnt << endl;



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