#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int n;
int arr[100100];

int check(int x) {
  return arr[x] > arr[x - 1];
}

void solve() {
  cin >> n;
  for (int i = 0; i < n; i++) {
    cin >> arr[i];
  }
  int lo = 1;
  int hi = n - 1;
  int ans = 0;

  while (lo <= hi) {
    int mid = lo + (hi - lo) / 2;
    if (check(mid)) {
      ans = mid;
      lo = mid + 1;
    } else {
      hi = mid - 1;
    }
  }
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