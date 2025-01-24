#include <bits/stdc++.h>
using namespace std;
using ll = long long;
using ld=  long double;
#define S second
#define F first
#define all(c) begin(c), end(c)

const ll INF=1e18+10;
const int inf = 1e9+10;
const int mod = 1e9 + 7;//998244353

/*
max of subsets of value of nodes, 
adjacents are not allowed 

*/

int n;
int dp[100100][2];
int arr[100100];
void dfs(int node, int par){
  dp[node][0]=arr[node];
  dp[node][1]=0; 
  for(auto v:g[node]){
  	(v!-par){
  		dfs(v, node);
  		dp[node][1]+=dp[v][0];
  		dp[node][0]+=dp[v][1];
  		// dp[node][0]+=max(dp[v][1], dp[v][0]);//if we remove last line then 
  	}
  }
  dp[node][0]=max(dp[node][0], dp[node][1]);
}

//check test cases
void solve() {
  //code here
  cin>>n; 
  for(int i=0;i<n;i++){
  	cin>>arr[i];
  }
  for(int i=0;i<n-1;i++){
  	int a, b;cin>>a>>b; 
  	g[a].push_back(b);
  	g[b].push_back(a);
  }
  dfs(1, 0);
  cout<<dp[1][0]<<endl; 
  cout<<max(dp[1][0], dp[1][1])<<endl;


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
  int t=1;
  cin >> t;
  while (t--)
    solve();

  return 0;
}