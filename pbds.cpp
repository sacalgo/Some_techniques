#include <bits/stdc++.h>
using namespace std;

#include<ext/pb_ds/assoc_container.hpp>
#include<ext/pb_ds/tree_policy.hpp>
using namespace __gnu_pbds;
typedef tree<int, null_type, less_equal<int>, rb_tree_tag, tree_order_statistics_node_update >pbds;
/*
 1.less_equal => mutliset
 2. less=>greater , less_equal(multiset)
 3. int=> map<int, int> we can change it according to our needs
 pbds st; => initializing
 auto it = st.find_by_order(3) => returns the iterator of kth element
 cout<<*it => actualy value or *st.find_by_order(3)
 st.order_of_key(k) => no. of elements less than K in set/multiset
 lower/upper bounds work like set/mutitset  e.g. auto it = st.lower_bound(K)
 => check for the values before working on lower_bound/upper_bound


*/

using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353


//check test cases
void solve() {
	//code here
	pbds st;
	//inersion  of slement
	st.insert(1);
	st.insert(1);
	st.insert(2);
	st.insert(6);
	st.insert(7);
	//a contains
	for (auto it : st) {
		cout << it << ' ';
	}
	cout << endl;
	cout << *st.find_by_order(3) << endl; //4th element(0th indexing)
	cout << st.order_of_key(7) << endl; //(no of elements less than 7)
	cout << *st.lower_bound(6) << endl;
	cout << *st.upper_bound(2) << endl;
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
	int t = 1;
	cin >> t;
	while (t--)
		solve();

	return 0;
}