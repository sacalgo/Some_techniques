#include <bits/stdc++.h>
using namespace std;
#define ll long long int

//try to find understand this problem well, its on 1:18:50

int s, ra, pa, rb, pb, c;

int allowed[10][10];

//inline =>?you can avoid but try to find what it is!
inline bool check(int x, int y) {
	if (x >= 1 && y >= 1 && x <= s && y <= 2 * x - 1 && allowed[x][y] == 0) {
		return 1;
	}
	return false;
}
// && || priorities

int getBest(int a, int b, int x, int y) {
	vector < pair < int, int>>move1, move2;
	if (check(a, b - 1)) {
		//{} with push back only
		//emplace_back is bit faster version of push_back
		move1.emplace_back(make_pair(a, b - 1)); //why emplace_back over push_back

	}
	if (check(a, b + 1)) {
		//{} with push back only
		move1.emplace_back(make_pair(a, b + 1)); //why emplace_back over push_back
	}

	if (b % 2 == 0) {
		//if col is even
		if (check(a - 1, b - 1)) move1.emplace_back(make_pair(a - 1, b - 1));

	} else {
		//if col is odd
		if (check(a + 1, b + 1)) move1.emplace_back(make_pair(a + 1, b + 1));

	}

	//move2
	if (check(x, y - 1)) {
		//{} with push back only
		move2.emplace_back(make_pair(x, y - 1)); //why emplace_back over push_back

	}
	if (check(x, y + 1)) {
		//{} with push back only
		move2.emplace_back(make_pair(x, y + 1)); //why emplace_back over push_back
	}

	if (y % 2 == 0) {
		if (check(x - 1, y - 1)) move2.emplace_back(make_pair(x - 1, y - 1));

	} else {
		if (check(x + 1, y + 1)) move2.emplace_back(make_pair(x + 1, y + 1));

	}

	if (move1.empty() and move2.empty()) {
		return 0;
	} else if (!move1.empty()) {
		int best = -1000;
		for (auto &v : move1) {
			allowed[v.first][v.second] = 1;

			//1-(x-y)=>(y+1)-x  y=>my score, x=>opponent score
			//any game where you make difference of things
			best = max(best, 1 - getBest(x, y, v.first, v.second));

			allowed[v.first][v.second] = 0;

		}
		return best;

	} else {
		return -getBest(x, y, a, b);
	}


}

void solve() {
	cin >> s >> ra >> pa >> rb >> pb >> c;
	memset(allowed, 0, sizeof(allowed));
	allowed[ra][pa] = 1;
	allowed[rb][pb] = 1;
	for (int i = 0; i < c; i++) {
		int x, y;
		cin >> x >> y;
		allowed[x][y] = 1;
	}

	cout << getBest(ra, pa, rb, pb) << endl;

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
	int _t; cin >> _t; while (_t--)
		solve();

	return 0;
}