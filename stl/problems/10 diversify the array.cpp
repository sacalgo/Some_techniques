#include <bits/stdc++.h>
using namespace std;
using ll = long long;

void editorial_soln() {
	int n, k; cin >> n >> k;
	map<int, int>m;
	for (int i = 0; i < n; i++) {
		int x; cin >> x;
		m[x]++;
	}
	priority_queue<pair<int, int>>q;
	ll ans = 1LL * n * (n - 1) / 2;
	for (auto it : m) {
		if (it.second > 1) {
			q.push({it.second, it.first});
			ans -= 1LL * it.second * (it.second - 1) / 2;
		}
	}
	for (int i = 0; i < k; i++) {
		if (q.empty()) break;
		auto it = q.top();
		q.pop();
		ans += it.first - 1;
		it.first--;
		if (it.first > 1) q.push(it);
	}
	cout << ans << "\n";
}

//this would fail at one corner cases!!
//e.g. 5 1
//     2 2 2 4 4
void solve() {
	//code here
	int n, k; cin >> n >> k;
	map<int , int>m;
	ll mx = INT_MIN;
	ll  a[n]; for (int i = 0; i < n; i++) cin >> a[i];
	for (int i = 0; i < n; i++) {
		m[a[i]]++;
		mx = max(mx, a[i]);
	}
	int sz = m.size();
	int diff = n - sz;
	diff += k;
	int same = n - diff;
	if (m.size() == n || n - sz <= k) {
		int ans = n * (n - 1) / 2;
		cout << ans << "\n";
		return;
	}
	mx++;
	//map<int, int>::iterator itr;
	map<int, int>::reverse_iterator itr;

	ll idx = m.size();
	map<int, int>dummy;
	for (itr = m.rbegin(); itr != m.rend(); itr++) {
		ll temp = itr->second;
		ll num = itr->first;
		dummy[num]++;
		if (k > 0) {
			while (temp > 1 and k > 0) {
				dummy[mx]++;
				k--;
				temp--;
				mx++;
			}
			if (k == 0 and temp > 1) {
				dummy[num] += (temp - 1);
			}

		} else {
			dummy[num] = temp;
		}
	}
	vector<pair<int , int >>vec;
	int elements = 0;
	for (auto &x : dummy) {
		vec.push_back({x.first, x.second});
		elements += x.second;
	}
	int t = vec.size();
	ll ans = 0;
	ll cnt = 0;

	for (int i = 0; i < t - 1; i++) {
		cnt = vec[i].second;
		ll temp = elements - cnt;
		ans += temp * cnt;
		elements -= cnt;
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
	ll t; cin >> t; while (t--)
		//solve();
		editorial_soln();

	return 0;
}