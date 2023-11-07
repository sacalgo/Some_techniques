#include <bits/stdc++.h>
using namespace std;
#define ll long long int

bool cmp(pair<int, int>a, pair<int, int >b) {
	return a.first + a.second > b.first + b.second;
}


void solve() {

	int n;
	cin >> n;
	vector<pair<int, int>>arr(n);
	for (int i = 0; i < n; i++) {
		cin >> arr[i].first >> arr[i].second;
	}
	//sort(arr[i].begin(), arr[i].end()); this is error I think, because index i
	sort(arr.begin(), arr.end(), cmp);
	//lamba functions as custom comparator functions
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