#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  ios::sync_with_stdio(false);
  cin.tie(0); cout.tie(0);
  int n,c=2e9; ll m; cin>>n>>m;
  vector<int> a(n);
  for(int i=0;i<n;i++){
    int y; cin>>a[i]>>y;
    c=min(c,a[i]+y);
  }
  ll s=0;
  sort(a.begin(),a.end());
  for(int i=0;i<=n;i++){
    s=max(s,i+m/c*2);
    if(i<n)m-=a[i];
  }
  cout<<s<<endl;
  return 0;
}