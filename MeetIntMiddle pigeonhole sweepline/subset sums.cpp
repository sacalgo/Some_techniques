#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define all(c) begin(c), end(c)

const int inf = 1e9;
const int mod = 1e9 + 7;
ll ciel(ll a, ll b) {return a % b == 0 ? a / b : a / b + 1;}


vector<int>subsetSums(int n, vector<int>a) {
	vector<int> ans;
	for (int mask = 0; mask < (1 << n); mask++) {
		int subsum = 0;
		for (int j = 0; j < n; j++) {
			if (mask & (1LL << j)) {
				subsum += a[j];
			}
		}
		ans.push_back(subsum);
	}
	sort(all(ans));
	return ans;
}

//check test cases
void solve() {
	//code here
	int n = 3;
	vector<int>v = {1, 2, 3};
	vector<int>subsets = subsetSums(n, v);
	for (int i = 0; i < (int)subsets.size(); i++) {
		cout << subsets[i] << " ";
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
	int t = 1;
	// cin >> t;
	while (t--)
		solve();

	return 0;
}