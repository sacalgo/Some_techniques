#include <bits/stdc++.h>
using namespace std;
#define ll long long int


int n;
vector<int>placed;
int ans = 0;

void rec(int row) {

	if (row == n) {
		ans++;//check/increment
		return;
	}
	//enumerate on moves
	for (int col = 0; col < n; col++) {
		bool safe = 1;//is_possible or not
		for (int pRow = 0; pRow < row; pRow++) {
			int pCol = placed[pRow];
			if (pCol == col || (abs(row - pRow) == abs(col - pCol))) {
				safe = 0;
			}
		}
		if (safe) {
			placed.push_back(col);//do the move
			rec(row + 1);//move to next choices
			placed.pop_back(); //remove the move
		}
	}
}

void solve() {
	cin >> n;
	rec(0);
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