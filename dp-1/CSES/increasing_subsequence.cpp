#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353

void print_ans(vector<int>a) {
	int n = a.size();
	vector<int>ans;
	vector<int>temp(n + 1, 0);
	int idx = 0;
	for (auto i : a) {
		if (ans.empty() or i > ans.back()) {
			ans.push_back(i);
			temp[idx] = ans.size();
		} else {
			auto it = lower_bound(all(ans), i);
			*it = i;
			temp[idx] = it - ans.begin() + 1;
		}
		idx++;
	}
	int curlen = ans.size();
	vector<int>lis;
	for (int i = n - 1; i >= 0; i--) {
		if (temp[i] == curlen) {
			lis.push_back(a[i]);
			curlen--;
		}
	}
	reverse(all(lis));
	for (auto it : lis) {
		cout << it << ' ';
	}
	cout << endl;
}

//check test cases
void solve() {
	//code here
	int n; cin >> n;
	vector<int>a(n);
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	vector<int>ans;
	for (auto it : a) {
		if (ans.empty() or it > ans.back()) {
			ans.push_back(it);
		} else {
			auto itr = lower_bound(all(ans), it);
			*itr = it;
		}
	}
	cout << ans.size() << endl;
	// print_ans(a);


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
	// int t = 1;
	// cin >> t;
	// while (t--)
	solve();

	return 0;
}