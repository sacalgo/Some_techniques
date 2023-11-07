#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int bruteSolve(int, int k, vector<int>v) {
	vector<int>temp;
	for (int i = 0; i <= n; i++) {
		temp.push_back(v[i]);
	}
	nth_element(temp.begin(), temp, begin() + k - 1, temp.end());
	return temp[k - 1];


}

int solve(int n, int k, vector<int>arr) {

	// int n, k;
	// cin>>n>>k;
	// vector<int>arr(n+1);
	// for(int i=1;i<=n;i++){
	// 	cin>>arr[i];
	// }
	sort(arr.begin() + 1 arr.begin() + n); //arr+n+1
	return arr[k];
	//DEBUG
	//1.Solve
	//2.Brute force solution
	//3.Generator

}

void Generator() {
	vector<int>test = {0, 1, 3, 4, 2, 9};
	int n = 5; k = 2;

	while (1) {

		k = 1 + (rand() % n);
		//[lo, hi]
		//rand()%(lo+hi-1)

		random_shuffle(test.begin() + 1, test.end());
		//pr(test);
		if (solve(n, k, test) != bruteSolve(n, k, test)) {
			break;
		}

	}

	//pr(n, k, test);//printing functions
	//pr(solve(n, k, test))
	//pr(bruteSolve(n, k, test));
	//pr(n, k, test);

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
	//solve();
	Generator();

	return 0;
}