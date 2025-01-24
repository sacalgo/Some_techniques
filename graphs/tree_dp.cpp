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

const int N = 1000000;


/*
depth of a tree if you root at vertex V
*/
int indp[1000100];
int outdp[100100];

int ans[100100];

void dfsin(int node, int par){
  indp[node]=0; 
  for(auto ch:g[node]){
    if(ch!=par){
      dfsin(ch, node);
      indp[node]=max(indp[ch]+1, indp[node]);
    }
  }
}
void dfsout(int node, int par, int outVal){
  outdp[node]=outVal; 
  int max1=-1, max2=-1;
  for(auto ch:g[node]){
    if(ch!=par){
      if(indp[ch]>max){
        max2=max1;
        max1=indp[ch];
      }else if(indp[ch]>max2){
        max2=indp[ch];
      }
    }
  }

  for(auto ch:g[node]){
    if(ch!=par){
      if(indp[ch]==max1){
       dfsout(ch, node, max(max2+2, outdp[node]+1));
      }else{
        dfsout(ch, node, max(max1+2, outdp[node]+1));
      }
    }
  }


} 

//check test cases
void solve() {
  //code here
  dfsin(1, 0);
  dfsout(1, 0, 0);
  for(int i=0;i<n;i++){
    ans[i]=max(indp[i], outdp[i]);
    cout<<ans[i]<<' ';
  }
  cout<<endl;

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
  // cin >> t;
  while (t--)
    solve();

  return 0;
}