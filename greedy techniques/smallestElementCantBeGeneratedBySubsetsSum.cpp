#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353


//check test cases
void solve() {
	//code here
	ll n; cin >> n;
	vector<ll>arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());
	for (int i = 0; i < n; i++) {
		cout << arr[i] << " ";
	}
	cout << endl;

	ll sum = 0;
	ll pt = 0;
	ll curCheck = 1;
	while (1) {
		//think about this
		while (pt < n and arr[pt] <= curCheck) {
			sum += arr[pt];
			pt++;
		}
		if (sum < curCheck) {
			cout << curCheck << endl;
			return;
		} else {
			curCheck = sum + 1;
		}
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
	int t ;
	cin >> t;
	while (t--)
		solve();

	return 0;
}