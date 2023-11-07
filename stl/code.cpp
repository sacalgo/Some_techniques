#include <bits/stdc++.h>
using namespace std;

#define fastio() ios_base::sync_with_stdio(false); cin.tie(NULL); cout.tie(NULL);
#define ll long long
#define nline "\n"
void _print(int a) {cerr << a;}
void _print(char a) {	cerr << a;}
void _print(long long  a) {cerr << a;}
void _print(string a) {cerr << a;}
void _print(bool a) {cerr << a;}
void _print(float a) {cerr << a;}
void _print(double a) {cerr << a;}

#ifndef ONLINE_JUDGE
#define debug(x) cerr<<#x <<" "; _print(x); cerr<<endl;
#else
#define debug(x)
#endif
template<class T, class S> void _print(pair<T, S>p) {cerr << "{"; _print(p.first); cerr << ","; _print(p.second); cerr << "}";}
template<class T> void _print(vector<T>v) {cerr << "["; for (T i : v) {_print(i);	cerr << " ";} cerr << "]";}
template<class T>void _print(set<T>s) {cerr << "[";	for (T i : s) {_print(i); cerr << " ";} cerr << "]";}
template<class T, class S>void _print(map<T, S>m) {	cerr << "["; for (auto i : m) { _print(i); } cerr << "]";}
template<class T, class S>void _print(vector<T, S>v) {cerr << "["; for (auto i : v) {_print(i);} cerr << "]";}


void solve() {

	int n;
	cin >> n;
	for (int i = 0; i < n; i++) {
		cout << "Sac" << nline;
	}
	debug("Sac");
}

int main() {

	fastio();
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