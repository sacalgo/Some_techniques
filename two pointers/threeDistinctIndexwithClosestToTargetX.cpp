#include <bits/stdc++.h>
using namespace std;
#define ll long long int


//maintain no. of distints in an array of O(10^6)
int cntDistinct = 0;
int freq[1000100];
void insert(int x) {
	freq[x]++;
	if (freq[x] == 1) {
		cntDistinct++;
	}
}
void remove(int x) {
	freq[x]--;
	if (freq[x] == 0) {
		cntDistinct--;
	}
}
int n, x;
vector<long long>arr;
void solve() {
	cin >> n >> x;//x is target,
	//we want to make it closest as possible
	arr.resize(n);
	memset(freq, 0, sizeof(freq));
	for (int i = 0; i < n; i++) {
		cin >> arr[i];
	}
	sort(arr.begin(), arr.end());
	long long  ans = 3e18;
	for (int j = 1; j < n - 1; j++) {
		int i = 0;
		int k = n - 1;
		while (i<j and k>j ) {
			ans = min(ans, abs(arr[i] + arr[j] + arr[j] - x));
			//we can print or store the answer
			if (arr[i] + arr[j] + arr[k] < x) {
				i++;
			} else {
				k--;
			}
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
	solve();

	return 0;
}