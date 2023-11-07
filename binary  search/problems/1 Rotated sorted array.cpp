#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

int a[100100];
int n;

bool check(int x) {
	return a[x] >= a[0];
}

//check test cases
void solve() {
	//code here
	cin >> n;

	for (int i = 0; i < n; i++) cin >> a[i];

	int lo = 0, hi = n - 1;
	int ans = 0;
	while (lo <= hi) {
		int mid = lo + (hi - lo) / 2;
		if (check(mid)) {
			lo = mid + 1;
			//ans=mid;
		} else {
			ans = mid;
			hi = mid - 1;
		}
	}
	cout << ans << "\n";
	//cout<<(ans+1)%n<<"\n"; if we put ans in upper part
	//in loop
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