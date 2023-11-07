#include <bits/stdc++.h>
using namespace std;
using ll = long long;


class myStructure {
	multiset<int>ms1;
	multiset<int>ms2;
	ll sum;
public:
	myStructure() {
		sum = 0LL;
		//cout << sum << endl;
	}
	void add(int x, int k) {
		if (ms1.size() < k) {
			ms1.insert(x);
			sum += x;
		} else {
			int top = *(ms1.begin());
			if (x > top) {
				ms2.insert(top);
				sum -= top;
				sum += x;
				ms1.erase(ms1.find(top));
				ms1.insert(x);
			} else {
				ms2.insert(x);
			}
		}
	}

	void remove(int x) {
		if (!ms1.empty() and ms1.find(x) != ms1.end()) {
			ms1.erase(ms1.find(x));
			sum -= x;
			//cout << "bahara " << sum << endl;
			if (!ms2.empty()) {
				//	cout << "aaya" << endl;
				ms1.insert(*(ms2.rbegin()));
				sum += *(ms2.rbegin());
				ms2.erase(*(ms2.rbegin()));
			}
		}
	}

	ll getSum() {
		return sum;
	}
	void print() {
		cout << "print:";
		for (auto &x : ms1) {
			cout << x << " ";
		}
	}


};


void solve() {
	//code here
	multiset<int>ms1;
	multiset<int>ms2;
	ll sum = 0LL;
	//cout << "Something" << endl;
	//return;
	ll q, k; cin >> q >> k;
	myStructure M;
	while (q--) {
		int t; cin >> t;
		if (t == 1) {
			int x; cin >> x;
			M.add(x, k);
		} else if (t == 2) {
			int x; cin >> x;
			M.remove(x);
		} else if (t == 3) {
			char c; cin >> c;
			cout << M.getSum() << "\n";
		}
		//cout << "q " << q << endl;
	}
	//M.print();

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
	//ll t; cin >> t; while (t--)
	solve();

	return 0;
}