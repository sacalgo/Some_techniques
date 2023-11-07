#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int mod = 1e9 + 7;

//stof()->convert string to float
//stod()->convert string to double
//stold()->convert string to long double

//stoi()->convert string to int
//stol()->convert string to long int
//long int ans= stol(string &str, size_t* idx=0, int base=10)
//binary stol(binary_num, nullptr, 2)
//hexadecimal stol(hex_dum, nullptr, 16)
//stoll()->convert strint to long long int
//long int ans= stoll(string &str, size_t* idx=0, int base=10)
//binary stoll(binary_num, nullptr, 2)
//hexadecimal stoll(hex_dum, nullptr, 16)

//character array to double using atof()
//double num_double =atof(str);//str->double value in string
//to string
//double to_string(str);


string solve() {
	//code here
	int numerator, denomentor;
	cin >> numerator >> denomentor;
	bool isNegative = false;
	if (numerator < 0) isNegative ^= 1;
	if (denomentor < 0) isNegative ^= 1;
	if (!numerator) isNegative = false;
	string ans = "";
	if (isNegative) ans = "-";
	int temp = numerator / denomentor;
	ans += to_string(temp);
	int num = numerator % denomentor;
	if (!num) return ans;
	int denom = denomentor;

	unordered_map<ll, int>decPos;
	int recPos = -1;
	num = abs(num);
	denom = abs(denomentor);
	ans += ".";
	while (true) {
		if (!num) break;
		num *= 10;
		if (decPos.find(num) != decPos.end()) {
			recPos = decPos[num];
			break;
		}
		decPos[num] = (int) ans.length();
		int intPart = num / denom;
		ans += to_string(intPart);
		num %= denom;
	}
	if (recPos != -1) {
		int len = (int) ans.length();
		ans = ans.substr(0, recPos) + "(" + ans.substr(recPos, len - recPos) + ")";
	}


	return ans;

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
	ll t; cin >> t; while (t--)
		cout << solve() << "\n";

	return 0;
}