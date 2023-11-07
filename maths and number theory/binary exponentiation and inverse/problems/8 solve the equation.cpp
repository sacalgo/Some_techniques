#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int N = 100010;
int mod = 1e9 + 7;

inline void sub(int &a, int b) {
	a -= b;
	if (a < 0) a += mod;
}
inline void add(int &a, int b) {
	a += b; if (a >= mod) a -= mod;
}
inline int mul(int a, int b) {
	return (int) 1LL * a * b % mod;
}
inline int inv(int a) {
	a %= mod;
	int b = mod, u = 0, v = 1;
	while (a) {
		int t = b / a;
		b -= t * a; swap(a, b);
		u -= t * v; swap(u, v);
	}
	assert(b == 1);
	if (u < 0) u += mod;
	return u;
}
inline int power(int a, ll b ) {
	int res = 1;
	while (b) {
		if (b & 1) {
			res = mul(res, a);
		}
		a = mul(a, a);
		b >>= 1; //=>b/2
	}
	return res;
}
void solve() {
	string s;
	cin.ignore();
	getline(cin, s);
	int len = s.length();
	string temp = "";
	vector<char>op;
	vector<int>val;
	for (int i = 0; i < len; i++) {
		if (s[i] >= '0' and s[i] <= '9') {
			temp += s[i];
		}
		if (s[i] == ' ') {
			if (!temp.empty()) {
				val.push_back(stoi(temp));
			}
			temp = "";
		}
		if (s[i] == '+' or s[i] == '*' || s[i] == '-' or s[i] == '/') {
			op.push_back(s[i]);
		}
	}
	val.push_back(stoi(temp));
	// cout << endl;
	// for (int i = 0; i < val.size(); i++) {
	// 	cout << val[i] << " ";
	// }
	// cout << endl;
	// for (int i = 0; i < op.size(); i++) {
	// 	cout << op[i] << " ";
	// }
	assert((int) val.size() == 4);
	assert((int) op.size() == 2);
	int a = val[0], b = val[1], c = val[2], p = val[3];
	char op1 = op[0], op2 = op[1];
	assert(__gcd(a, p) == 1);
	assert(__gcd(b, p) == 1);
	assert(__gcd(c, p) == 1);
	a %= p; b %= p; c %= p;
	mod = p;
	if (op1 == '*' or op1 == '/') {
		int  temp = 0;
		if (op1 == '*') {
			temp = mul(a, b);
		} else {
			temp = mul(a, inv(b));
		}
		if (op2 == '*') {
			temp = mul(temp, c);
		} else if (op2 == '/') {
			temp = mul(temp, inv(c));
		} else if (op2 == '-') {
			sub(temp, c);
		} else {
			add(temp, c);
		}
		assert(temp >= 0 and temp < p);
		cout << temp << "\n";
	} else {
		int temp = 0;
		if (op2 == '*') {
			temp = mul(b, c);
		} else if (op2 == '/') {
			temp = mul(b, inv(c));
		} else if (op2 == '+') {
			add(b, c);
		} else {
			sub(b, c);
		}
		if (op1 == '+') {
			add(a, b);
		} else {
			sub(a, b);
		}
		temp = a;
		assert(temp >= 0 and temp < p);
		cout << temp << "\n";
	}


}
/*
ll alg(ll n2, ll  n3, char op2) {
	ll sec;
	if (op2 == '*') {
		sec = n2 * n3;
	} else if (op2 == '/') {
		sec = n2 / n3;
	} else if (op2 == '+') {
		sec = n2 + n3;
	} else {
		sec = n2 - n3;
	}
	return sec;
}

void solve() {
	//code here
	cin.ignore();
	string a = "", b = "", c = "";
	string s; getline(cin, s);
	int len = s.length();
	cout << len << "\n";
	int op = 0;
	int idx = -1;
	char op1, op2;
	for (int i = 1; i < len; i++) {
		//cout << s[i] << " ";
		if (s[i] >= '0' and s[i] <= '9') {
			if (op == 0) {
				a += s[i];
			} else if (op == 1) {
				b += s[i];
			} else {
				c += s[i];
			}
		}
		if (s[i] == '+' or s[i] == '/' or s[i] == '-' or s[i] == '*') {
			op++;
			if (op == 1) {
				op1 = s[i];
			} else {
				op2 = s[i];
			}
		}
		if (s[i] == ')') {
			idx = i;
			break;
		}
	}

	idx += 4;
	string p;
	for (int i = idx; i < len; i++) {
		if (s[i] >= '0' and s[i] <= '9') {
			p += s[i];
		}
	}
	//cout << a << " " << b << " " << c << " " << p << "\n";
	ll n1, n2, n3, n4;
	n1 = stol(a);
	n2 = stol(b);
	n3 = stol(c);
	n4 = stol(p);
	cout << n1 << " " << n2 << " " << n3 << " " << n4 << endl;
	ll ans;
	if (op1 == '*' or op1 == '/') {
		ans = alg(n1, n2, op1);
		cout << ans << " ";
		ans = alg(ans, n3, op2);

	} else {
		ans = alg(n2, n3, op2);
		cout << ans << " ";
		ans = alg(ans, n1, op1);
	}
	cout << ans << " ";
	ans %= n4;
	if (ans < 0) ans += n4;
	cout << ans << endl;




}
*/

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
	ll t; cin >> t; while (t--)
		solve();

	return 0;
}