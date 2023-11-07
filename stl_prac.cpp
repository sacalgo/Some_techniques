#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld =  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF = 1e18 + 10;
const int inf = 1e9 + 10;
const int mod = 1e9 + 7;//998244353


template<class T>
T absMax(T a, T b) {
	return abs(a) > abs(b) ? a : b;
}
//can ccomplie (-1, -2)
//absmax ('a', 'b')

template<class T>
struct MCChoices {
	T  a, b, c, d;
};
ostream & operator<<(ostream &os, const MCChoices<T> &t) {
	os << "A. " << t.a << endl;
	os << "B." << t.b << endl;
	os << "C." << t.c << endl;
	os << "D." << t.d << endl;
	return os;
}

struct Student {
	string name;
	double height;
	bool operator<(const Student & o)const {
		return height > o.height; //sort in descending order
	}
	bool operator<(const Student &a, const Student &b) {
		return a.height > b.height;
	}
	bool cmp(const Student &a, const Student &b) {
		return a.height > b.height;
	}
};

void sort_stuffs() {
	bool cmp(const T & am const T & b);
	Student students;
	sort(students, students + n, cmp);
	//lambda functions
	sort(studnets, students + n, [](const Student & a, const Student & b) {
		return a.height > b.height;
	});
}

void nth_element_stuff() {
	//average case : O(n)
	//worst case : O(NlogN)
	//Quick select algorithm
	int a[10] = {4, 7, 1, 8, 2, 5, 4, 9, 6, 3};
	nth_element(a, a + 8, a + 10);
	for (int i = 0; i < 10; i++) {
		cout << a[i] << ' ';
	}
	//possible output: 5 3 1 4 2 4 7 6 8 9
}
void unique_stuff() {
	//o(n)
	char s[] = "abcccdddcccbbaa";
	int newlen = unique(s, s + strlen(s)) - s;
	s[newlen] = 0;
	cout << s << endl; //abcdcba removes consecutive equal elements
	//to get the distinct elements in a range, sort the range
	//first then apply unique
}
void commmon_things() {
	int a[10] = {1, 3, 5, 5, 5, 7, 9, 11, 11, 13};
	cout << distance(a, lower_bound(a, a + 10, 5)) << endl; //2
	cout << distance(a, lower_bound(a, a + 10, 8)) << endl; //6
	int b[10] = {5, 4, 3, 2, 1, 6, 10 , 9, 8, 7};
	cout << lower_bound(b, b + 10, 20) - b << endl; //10
}

void next_permutation_stuffs() {
	//o(n) , o(1) amortized
	int a[4] = {3, 4, 2, 2};
	bool ret = next_permutation(a, a + 4);

	//if the range already contains the greatest permutation
	//(elemetns in non-increasing order), false is returned and
	// range is rearranged to fomr the smallest permutation
	//(elements in non-decreasing order)

	int c[5] = {1, 2, 3, 4, 5};
	do {
		for (int i = 0; i < 5; i++) {
			cout << c[i] << (i == 4 ? '\n' : ' ');
		}
	} while (next_permutation(c, c + 5));
}

void strings_stuffs() {
	string s;
	s = s + 'e'; //o(n)
	s += 'e'; //o(1)
	getline(cin, s);
	s.substr(index, lenght);

	int n; cin >> n;
	string s;
	getline(cin, s);// '/n' flushes out new line character
	getline(cin, s);
	cout << s;;

}
//bidirectiional linked list
void list_stuffs() {
	list<int>l{10, 20};
	l.push_back(30);
	l.push_front(0);
	cout << l.front() << endl; //0
	cout << l.back() << endl; //30
	auto it = l.begin();//->0 10 20 30
	++it;              //  0 ->10 20 30
	it = l.erase(it);  //0 ->20 30  --->remove the element
	///pointed by pointer and returns iterator to the next
	// element after "it"

	++it;              // 0 20 ->30
	it = l.insert(it, 25);//0 20 ->25 30
	l.insert(l.end(), 40); //0 20 ->25 30 40
	// it =l.insert(it, x) inserts x before the element pointed by
	//"it"  returns an iterator pointing to the element  inserted
	cout << *it << endl; //25

	l.sort() ; // merged sort o(NlogN)
}

void queue_stuffs() {
	///list can also be used as the underlying container
	//random access removed
	// no iterators, no range-based loop
	//no curly races initializer

}
struct A {
	string s;
	bool operator < (const A & o) const {
		reutrn s[0] < o.s[0];
	}
};
void set_stuffs() {
	set<A>st;
	//pair<set<T>:: iterator, bool> -> bool whether new element is actually inserted
	st.insert(A("Apple"));
	st.insert(A{"Banana"});
	cout << st.count(A{"Alice"}) << endl; //1
	auto ret = st.insert(A{"Alice"});
	cout << ret.first->s << endl; // Apple
	cout << ret.second << endl; //0
}

struct Hasher {
	size_t operator () (pair<int, int>x )const {
		return x.first ^ x.second;
	}
};


void hashing_stuff() {
	unordered_set<pair<int, int>, Hasher>us;
	us.isnert({4, 2});
	us.insert({0, 6});
	us.insert({10, 12});
	cout << us.bucket_size(6) << endl; // 3
}




//check test cases
void solve() {
	//code here
	cout << MCChoices<int> {2, 4, 6, 8};
	cout << MCChoices<string> {
		"i, ii only",
		"i, iii only",
		"ii, iii only",
		"i, ii and iii"
	};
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