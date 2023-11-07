#include <bits/stdc++.h>
using namespace std;
#define ll long long int



struct prob {
	int s, t, d;
}
bool cmp(prob a, prob b) {
	// return a.t / a.d <= b.t / b.d; in sorting never use equals
	//in case of fractions  , make sure you cross multiply to avoid floating and double
	return 1LL * a.t * b.d < 1LL * b.t * d;
}

void solve() {
	int n;
	cin >> n;
	vector<prob>v;
	for (int i = 0; i < n; i++) {
		int a , b, c;
		cin >> a >> b >> c;
		v.push_back({a, b, c});
	}
	sort(v.begin(), v.end(), cmp);
	for (auto x : v) {
		cout << x.s << " " < x.t << " "endl;
	}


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