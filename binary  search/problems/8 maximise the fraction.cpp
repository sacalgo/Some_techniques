#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
typedef long double ld;


int a[1004], b[1004], n, k;
bool check(ld x) {
	//cout << "entered" << " " << x << "\n";
	priority_queue<ld, vector<ld>, greater<ld>>pq;
	for (int i = 0; i < n; i++) {
		pq.push(a[i] - x * b[i]);
		if (pq.size() > k) {
			pq.pop();
		}
	}
	ld s = 0.0;
	while (pq.size() > 0) {
		s += pq.top();
		pq.pop();
	}
	if (s >= 0.0) {
		return true;
	}
	return false;
}

//check test cases
void solve() {
	cin >> n >> k;
	priority_queue<int>q;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < n; i++) {
		cin >> b[i];
	}

	ld lo = 0.0;
	ld hi = 1e8;
	ld ans = 0.0;
	while (abs(lo - hi) > 1e-9) {
		ld mid = (lo + hi) / 2.0;
		//cout << lo << " " << hi << " " << mid << "\n";

		if (check(mid)) {
			ans = mid, lo = mid ;
		} else {
			hi = mid ;
		}
	}
	//cout << "aa raha hain" << endl;
	cout << fixed << setprecision(6) << ans << "\n";
	// float t = 2.34032342332;
	// cout << setprecision(6) << fixed << t << "\n";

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