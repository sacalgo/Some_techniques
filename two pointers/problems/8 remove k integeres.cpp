#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

void editorial_slve() {
	int n, k;
	cin >> n >> k;
	int arr[n];
	int diff[n - 1];
	for (int i = 0; i < n; i++)
		cin >> arr[i];
	for (int i = 1; i < n; i++)
		diff[i - 1] = arr[i] - arr[i - 1];
	int ans = 2e9;
	int window = n - k - 1;
	deque < int > q;
	for (int i = 0; i < n - 1; i++) {
		while (!q.empty() and i - q.front() + 1 > window)
			q.pop_front();
		while (!q.empty() and diff[i] >= diff[q.back()])
			q.pop_back();
		q.push_back(i);
		if (i >= window - 1)
			ans = min(ans, diff[q.front()]);
	}
	cout << ans << "\n";
}

//check test cases
void solve() {
	//code here
	int n, k; cin >> n >> k;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	deque<int>dq;
	int win = n - k;
	int mx = -1;
	for (int i = 0; i < win; i++) {
		dq.push_back(i);
	}
	for (int i = win; i < n; i++) {
		if (!dq.empty() and a[dq.front() + 1] - a[dq.front()] >= a[i] - a[dq.back()]) {
			dq.pop_front();
			dq.push_back(i);
		}
	}
	int b = a[dq.front()];
	cout << b << " ";
	dq.pop_front();
	while (!dq.empty()) {
		cout << a[dq.front()] << " ";
		mx = max(mx, a[dq.front()] - b);
		b = a[dq.front()];
		dq.pop_front();
	}
	cout << endl;
	cout << mx << endl;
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
	int t; cin >> t; while (t--)
		solve();

	return 0;
}