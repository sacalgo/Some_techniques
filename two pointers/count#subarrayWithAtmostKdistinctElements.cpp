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

int n, k;
vector<int>arr;

void solve() {

	cin >> n >> k;
	arr.resize(n);
	//memset freq array with 0's

	for (int i = 0; i < n; i++) {
		cin >> arr[i];

	}
	long long ans = 0;
	int head = -1;
	int tail = 0;
	//=> head=-1,
	// [0, 1, 2, 3, 4, 5, 6, 7]

	while (tail < n) {
		while (head + 1 < n && ((cntDistinct < k and freq[arr[head + 1]] == 0) || (cntDistinct <= k and freq[arr[head + 1]] > 0))) {

			head++;
			insert(arr[head]);

		}
		ans += head - tail + 1;
		if (head < tail) {
			tail++;
			head = tail - 1;
		} else {
			remove(arr[tail]);
			tail++;
		}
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
	solve();

	return 0;
}