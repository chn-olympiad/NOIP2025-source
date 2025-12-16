#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const __int128 P=(1<<63)-1+(1<<63);
const int N=5e4+7;
ll n,a[N],s[N],st[N][30],q;
ll lg[N];
ll stmn(int L,int R,int x){
  int l=max(L,0),r=min(R,x-1);
  int len=lg[r-l+1];
  return min(st[r][len],st[l+(1<<len)-1][len]);
}
int main(){
  freopen("query.in","r",stdin);
  freopen("query.out","w",stdout);
  lg[0]=lg[1]=0;
  for(int i=2;i<=N-2;i++) lg[i]=lg[i/2]+1;
  scanf("%lld",&n);
  for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
  s[0]=0,st[0][0]=0;
  for(int i=1;i<=n;i++)
    s[i]=s[i-1]+a[i],st[i][0]=s[i];
  for(int i=1;i<=27;i++)
    for(int j=0;j<=n;j++){
      int k=j-(1<<(i-1));
      if(k<0) st[j][i]=st[j][i-1];
      else st[j][i]=min(st[j][i-1],st[k][i-1]);
    }
  scanf("%lld",&q);
  while(q--){
    int l,r;
    __int128 ans=0;
    scanf("%d%d",&l,&r);
    for(int i=1;i<=n;i++){
      __int128 mx=-(1ll*1<<62);
      for(int j=max(l,i);j<=min((int)n,r+i-1);j++){
        mx=max((long long)mx,(long long)(s[j]-stmn(j-r,j-l,i)));
      }
      unsigned long long c;
      if(mx<0) c=i*mx+P+1;
      else c=i*mx;
      ans^=(__int128)c;
    }
    cout << (unsigned long long)(ans) << endl;
  }
  return 0;
}
