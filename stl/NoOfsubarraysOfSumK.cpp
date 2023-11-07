#include <bits/stdc++.h>
using namespace std;
#define ll long long int

//using lli=long long;
vector<ll>arr, prefix;


void solve() {
	int n;
	cin >> n;
	arr.resize(n);//don't forget to resize them  when you declared it in global scope
	prefix.resize(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
		prefix[i] = arr[i];
		if (i) prefix[i] += prefix[i - 1];
	}
	ll sum; cin >> sum;
	int ans = 0;
	/* map or unordered map?
	=>first use map, if you get a TLE then
	use unordered map.
	*/
	map<ll, ll>mp;
	mp[0]++; //sum equals array element
	for (int j = 0; j < n; j++) {
		ans += mp[prefix[j] - sum];
		mp[prefix[j]]++;//O(logn)
	}
	//overall o(nlogn)
	//unordered map=>worst case O(n) for inserting =>o(n^2)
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
	solve();

	return 0;
}