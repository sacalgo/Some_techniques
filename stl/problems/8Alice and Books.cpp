#include <bits/stdc++.h>
using namespace std;
using ll = long long;

// //O(NlogN) time complexity
// void solve() {
// 	//code here
// 	int n; cin >> n;
// 	//cout << "sample" << "\n";
// 	multiset<int>ms;
// 	int b = 1;
// 	for (int i = 0; i < n; i++) {
// 		int x; cin >> x;
// 		if (x > b) {
// 			ms.insert(x);
// 		}
// 		while (!ms.empty() and * ms.begin() <= b) {
// 			ms.erase(ms.begin());
// 		}
// 		if (ms.size() > b) {
// 			b++;
// 		}
// 		cout << b << " ";
// 	}
// 	cout << "\n"; //for test cases

// }


//O(N) time complexity
void solve() {
	//code here
	int n; cin >> n;
	//cout << "sample" << "\n";
	ll a[n];
	ll pre[100001] = {0};
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}

	ll cnt = 0;//count of books
	ll idx = 0;//current answer
	for (int i = 0; i < n; i++) {
		pre[a[i]]++;
		if (a[i] > idx) {
			cnt++;
		}
		if (cnt > idx) {
			idx++;
			cnt -= pre[idx];
		}
		cout << idx << " ";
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
		solve();

	return 0;
}