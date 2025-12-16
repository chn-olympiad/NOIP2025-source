#include<bits/stdc++.h>
using namespace std;
#define N 5010
#define mod 998244353
int C[N][N],n,T,m,a[N],ans,p[N];
int main(){
  freopen("sale.in","r",stdin);
  freopen("sale.out","w",stdout);
  scanf("%*d%d",&T);
  C[0][0]=1;
  p[0]=1;
  for(int i=1;i<N;++i){
    p[i]=p[i-1]*2%mod;
    C[0][i]=1;
    for(int j=1;j<=i;++j){
      C[j][i]=(C[j][i-1]+C[j-1][i-1]);
      if(C[j][i]>=mod)C[j][i]-=mod;
    }
  }
  while(T--){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;++i){
      scanf("%d",a+i);
    }
    ans=p[n];
    sort(a+1,a+n+1,greater<int>());
    a[n+1]=0;
    for(int i=1;i<=n;++i){
      int k=n+1;
      for(int j=i+1;j<=n&&2*a[j]>a[i];++j){
	if(a[k]+a[j]==a[i])continue;
	while(a[k-1]+a[j]<a[i])--k;
	if(i-1+i-1+j-i<m-1||i>m-1)continue;
	assert(m-i-1>=0&&j-2>=0&&m-i-1<=j-2);
	ans=ans-1ll*C[m-i-1][j-2]*p[n-k+1]%mod;
	if(ans<0)ans+=mod;
      }
    }
    printf("%d\n",ans);
  }
  return 0;
}
//卖掉了
