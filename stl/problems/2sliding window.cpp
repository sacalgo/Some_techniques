#include <bits/stdc++.h>
using namespace std;
using lli = long long;
int a[100100];


//O(nlogn)
void soln1(lli n, lli k) {
	multiset<lli>M;


	for (int i = 0; i < k; i++) {
		M.insert(a[i]);
	}
	for (int i = 0; i <= n - k; i++) {
		cout << *(M.rbegin()) << " ";
		M.erase(M.find(a[i]));
		if (M.size() < k) M.insert(a[i + k]);
	}

}
//o(n) solution
void sliding_Window(lli n, lli k) {
	deque<lli>dq;
	//algorithm
	//1.Process only the first K elements
	for (int i = 0; i < k; i++) {
		while (!dq.empty() and a[i] > a[dq.back()]) {
			dq.pop_back();
		}
		dq.push_back(i);
	}
	//2.Remaiining the elements of the array
	for (int i = k; i < n; i++) {
		cout << a[dq.front()] << " ";
		//contraction/ outside window
		while (!dq.empty() and dq.front() <= i - k ) {
			dq.pop_front();
		}
		//expansion window
		while (!dq.empty() and a[i] >= a[dq.back()]) {
			dq.pop_back();
		}
		//always
		dq.push_back(i);
	}
	if (!dq.empty()) {
		cout << a[dq.front()] << " ";
		dq.pop_back();
	}
}

void solve() {
	//code here
	lli n, k;
	//cout << "Sachin" << endl;
	// return;
	cin >> n >> k;
	for (int i = 0; i < n; i++) {
		cin >> a[i];
	}
	//soln1(n, k); using multiset O(nlong) solution
	//cout << "\n";
	sliding_Window(n, k);//slding window technique O(n) solution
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
	lli t; cin >> t; while (t--)
		solve();

	return 0;
}


