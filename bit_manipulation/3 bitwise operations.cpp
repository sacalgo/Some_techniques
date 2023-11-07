#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;

//11111111111110111001

void dec_bin(ll num) {
	string s = "";
	while (num) {
		ll rem = num % 2;
		s += (rem + '0');
		num >>= 1;
	}
	reverse(s.begin(), s.end());
	cout << s << endl;
}
void bin_dec(string s) {
	ll ans = 0;
	ll p = 1;
	int i = s.length();
	while (i > 0) {
		int rem = s[i - 1] - '0';
		ans += (rem * p);
		p <<= 1;
		i--;
	}
	cout << ans << endl;
}

void editorial_soln() {
	vector < ll > bit[20];
	ll n;
	cin >> n;
	vector < ll > arr(n);
	for (int i = 0; i < n; i++)cin >> arr[i];
	vector < ll > done(n + 1, 0);
	for (int i = 0; i < n; i++) {
		for (int j = 0; j < 20; j++) {
			if (arr[i] & (1 << j))
				bit[j].push_back(i);  // push in bit[i] all the index which have ith bit on.
		}
	}
	ll k = 19;
	while (k >= 0) { // Greedily increasing the value of every number, starting from the most significant digit
		if (bit[k].size()) {
			ll x = bit[k][bit[k].size() - 1]; // taking a element which may or may not have the kth bit set as it might be changed.
			bit[k].pop_back();
			if (done[x] or !((1 << k)&arr[x])) // if it is already done or bit is not set then continue
				continue;
			done[x] = 1;  // trying to increase the value as much as I can using the lower bits.
			for (int i = 0; i < k + 1; i++) {
				if (arr[x] & (1 << i)) // it bit is already set then continue
					continue;
				while (bit[i].size()) { // find a index which has this bet set, then apply the operation to increase the value of x.
					ll y = bit[i][bit[i].size() - 1];
					bit[i].pop_back();
					if (done[y] or !((1 << i)&arr[y]))
						continue;

					ll temp = arr[y];
					arr[y] = arr[y] & arr[x]; // because of this operation the set bit of arr[y] can be unset.
					arr[x] |= temp;
					break;
				}
			}
		}
		else
			k--;

	}
	ll ans = 0;
	for (int i = 0; i < n; i++)ans += arr[i] * arr[i];
	cout << ans << "\n";
}

//check test cases
void solve() {
	int n; cin >> n;
	int a[n + 1];
	for (int i = 1; i <= n; i++) cin >> a[i];
	int cnt[20] = {0};
	for (int i = 1; i <= n; i++) {
		for (int j = 0; j < 20; j++) {
			if (a[i] & (1 << j)) {
				cnt[j]++;
			}
		}
	}
	int mx = 0;
	for (int i = 0; i <= 3; i++) {
		//cout << cnt[i] << " ";
		mx = max(cnt[i], mx);
	}
	//cout << endl;
	vector<ll>v;
	int k = 0;
	while (mx--) {
		int idx = 0;
		ll ans = 0;
		for (int i = 0; i < 20; i++) {
			if (cnt[i] > 0) {
				ans += 1LL * (1 << idx);
				cnt[i] -= 1;
			}
			idx++;
		}
		v.push_back(ans);
	}
	ll ans = 0;
	//cout << v.size() << " ";
	for (int i = 0; i < v.size(); i++) {
		ans += 1LL * v[i] * v[i];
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
		solve();

	return 0;
}