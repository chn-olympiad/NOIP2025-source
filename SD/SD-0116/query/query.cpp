#include<bits/stdc++.h>
using namespace std;
#define lll long long
#define ll unsigned long long
const int N=1005;
int n,q,l,r;lll a[N],ans[N];
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0),cout.tie(0);
  cin>>n;
  memset(ans,-0x3f,sizeof ans);
  for(int i=1;i<=n;i++)cin>>a[i];
  cin>>q>>l>>r;
  for(int i=1;i<=n;i++){
    lll num=0;
    for(int j=i;j<=n;j++){
      num+=a[j];
      if(j-i+1>=l&&j-i+1<=r){
        for(int k=i;k<=j;k++)ans[k]=max(ans[k],num);
      }
    }
  }
  ll p=0;
  for(ll i=1;i<=n;i++){
    p^=(ll)(ans[i])*i;
  }
  cout<<p;return 0;
}
//整个人麻了
//就算能再混一年，又能如何呢？
