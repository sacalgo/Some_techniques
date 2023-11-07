#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int inf = 1e9;
const int mod = 1e9 + 7;
int freq[1000100];
int cntDistinct = 0;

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

//check test cases
void solve() {
	//code here
	//cout << "aa raha!" << endl;
	int n, k; cin >> n >> k;
	int a[n];
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	for (int i = 0; i < 1000100; i++) {
		freq[i] = 0;
	}
	//cout << "yahatk pahoch raha!" << endl;

	int tail = 0;
	int head = -1;
	int ans = 0;
	while (tail < n) {
		//cout << "inside!" << endl;
		while ((head + 1) < n and ((cntDistinct < k and freq[a[head + 1]] == 0) || (cntDistinct <= k and freq[a[head + 1]] > 0))) {
			insert(a[head + 1]);
			head++;
		}
		//cout << "middle " << endl;
		ans += (head - tail + 1);
		if (tail <= head) {
			remove(a[tail]);
			//	cout << "upper!" << endl;
			tail++;
		} else {
			tail++;
			head = tail - 1;
			//	cout << "neeche!" << endl;
		}
		//cout << "down!" << endl;
	}
	cntDistinct = 0;
	cout << ans << "\n";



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