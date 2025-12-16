#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+5;
const ll inf=1e18+100000;
int n;
ll m,a[N],b[N],mi=inf,res=0;
int main(){
  ios::sync_with_stdio(0);
  cin.tie(0),cout.tie(0);
  freopen("candy.in","r",stdin);
  freopen("candy.out","w",stdout);
  cin>>n>>m;
  for(int i=1;i<=n;i++){
    cin>>a[i]>>b[i];
    b[i]+=a[i];
    mi=min(mi,b[i]);
  }
  sort(a+1,a+1+n);
  for(int i=1;i<=n;i++)a[i]+=a[i-1];
  for(ll i=0;i<=n;i++)
    res=max(res,(m-a[i])/mi*2+i);
  cout<<res;
  return 0;
}
//THINK TWICE, CODE ONCE.
//CAN DP? GREEDY? OR GRAPH?
//TARJAN?
//8:35 A done. 
