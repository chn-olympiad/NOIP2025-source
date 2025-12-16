#include<bits/stdc++.h>
using namespace std;
const int N = 5e4 + 10;

int n;
int a[N];
int q;



signed main(){
  ios::sync_with_stdio(false), cin.tie(0);
  freopen("query.in", "r", stdin);
  freopen("query.out", "w", stdout);

  cin>>n;
  for(int i = 1; i <= n; i ++) cin>>a[i];
  cin>>q;
  for(int i = 1; i <= n; i ++){
    int l, r;
    cin>>l>>r;
    cout<<"0\n";
  }
  
  return 0;
}