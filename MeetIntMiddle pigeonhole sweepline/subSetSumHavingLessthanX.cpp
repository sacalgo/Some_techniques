#include <bits/stdc++.h>
using namespace std;
#define ll long long int



//bitmaks way to generate subsets
vector<int>subsetSums(int n, vector<int>a) {
	vector<int>ans;
	for (int mask = 0; mask < (1 << n); mask++) {
		int subSum = 0;
		for (int j = 0; j < n; j++) {
			if (mask & (1 << j)) {
				subSum += a[j];
			}
		}
		ans.push_back(subSum);
	}
	sort(ans.begin(), ans.end());
	return ans;
}
void solve() {
	int n = 3, X = 5;
	//cin>>n;
	vector<int>v = {1, 2, 3};
	vector<int>a, b;

	for (int i = 0; i < n; i++) {
		if (i % 2) {
			a.push_back(v[i]);
		} else {
			b.push_back(v[i]);
		}
	}
	vector<int>temp = subsetSums(n, v);
	for (auto &y : temp) {
		cout << y << " ";
	}
	cout << endl;

	//divide part
	auto Sa = subsetSums(a.size(), a);
	auto Sb = subsetSums(b.size(), b);
	for (auto &y : Sa) {
		cout << y << " ";
	}
	cout << endl;

	for (auto &y : Sb) {
		cout << y << " ";
	}
	cout << endl;

	ll ans = 0;
	//merge part
	for (auto v : Sa) {
		ll temp = upper_bound(Sb.begin(), Sb.end(), X - v ) - Sb.begin();
		if (temp);
		cout << "temp " << temp << endl;
		ans += temp;
	}
	cout << "ans " << ans << endl;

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