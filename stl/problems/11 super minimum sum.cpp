#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int inf = 1e9;
int mod = 1e9 + 7;


void editorial_soln() {
	int n; cin >> n;
	int A[n + 2];
	for (int i = 1; i <= n; i++)
		cin >> A[i];
	A[0] = -inf;
	A[n + 1] = -inf;

	int prev[n + 2], nxt[n + 2];

	stack<int> s;
	s.push(0);
	for (int i = 1; i <= n; i++) {
		while (!s.empty() && A[s.top()] >= A[i])
			s.pop();
		assert(!s.empty());
		prev[i] = s.top();
		s.push(i);
	}

	while (!s.empty()) s.pop();

	s.push(n + 1);
	for (int i = n; i >= 1; i--) {
		while (!s.empty() && A[s.top()] >= A[i])
			s.pop();
		assert(!s.empty());
		nxt[i] = s.top();
		s.push(i);
	}

	ll ans = 0;

	for (int i = 1; i <= n; i++)
		ans += 1LL * A[i] * (i - prev[i]) * (nxt[i] - i);

	cout << ans << "\n";
}


void solve() {
	//code here
	int n;
	cin >> n;
	int a[n];
	for (int i = 0; i < n; i++) cin >> a[i];

	ll ans = 0;
	stack<int>st;
	for (int i = 0; i < n; i++) {
		while (!st.empty() and a[i] <= a[st.top()]) {
			int temp = st.top();
			st.pop();
			if (st.empty()) {
				ans += 1LL * a[temp] * (i);
			} else {
				ans += 1LL * a[temp] * (temp - st.top());
			}

		}
		st.push(i);
		//cout << i << " " << ans << endl;
	}
	//cout << " ans " << ans << endl;

	while (!st.empty()) {
		int temp = st.top();
		st.pop();
		if (st.empty()) {
			ans += 1LL * a[temp] * ((n - temp) + (n - temp) * temp);
		} else {
			ans += 1LL * a[temp] * (n - st.top() - 1);

		}
		//cout << temp << " " << ans << endl;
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
	ll t; cin >> t; while (t--)
		solve();
	//editorial_soln();

	return 0;
}