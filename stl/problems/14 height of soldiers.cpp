#include <bits/stdc++.h>
using namespace std;
using ll = long long;

//O(N) soln
//this soln will fail for
// 7
// 3 2 1 6 7 4 5
//output:-7 6 4 4 1 1 1
void editorial_soln() {
	int n;
	cin >> n;
	int a[n]; for (int i = 0; i < n; i++) cin >> a[i];
	stack<int>st;
	int l[n], r[n];
	for (int i = 0; i < n; i++) {
		while (!st.empty() and a[i] <= a[st.top()]) {
			st.pop();
		}
		if (st.empty()) {
			l[i] = -1;
		} else {
			l[i] = st.top();
		}
		st.push(i);
	}
	while (!st.empty()) st.pop();
	for (int i = n - 1; i >= 0; i--) {
		while (!st.empty() and a[i] <= a[st.top()]) {
			st.pop();
		}
		if (st.empty()) {
			r[i] = n;
		} else {
			r[i] = st.top();
		}
		st.push(i);
	}
	int ans[n] = {0};
	for (int i = 0; i < n; i++) {
		int x = r[i] - l[i] - 2;
		ans[x] = max(ans[x], a[i]);
	}
	// for (int i = 0; i < n; i++) {
	// 	cout << ans[i] << " ";
	// }
	// cout << endl;
	for (int i = n - 2; i >= 0; i--) {
		ans[i] = max(ans[i], ans[i + 1]);
	}
	for (int i = 0; i < n; i++) {
		cout << ans[i] << " ";

	}
	cout << "\n";

}
//this is correct soln
//O(NlogN)
void solve() {
	//code here
	int n;
	cin >> n;
	ll a[n]; for (int i = 0; i < n; i++) cin >> a[i];
	//simply use priority queue
	priority_queue<ll>pq;
	for (int i = 0; i < n; i++) {
		pq.push(a[i]);
	}
	while (!pq.empty()) {
		cout << pq.top() << " ";
		pq.pop();
	}
	cout << "\n";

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