#include<bits/stdc++.h>
#define int long long
using namespace std;const int N=5e3+5,mod=998244353;int C,T,n,m,b,a[N],f[N],r,s,dp[N];struct S{int v,w,o;}p[N];
int qp(int aa,int bb){if(bb==0)return 1;int rr=qp(aa,bb/2);return bb&1?rr*rr%mod*aa%mod:rr*rr%mod;}
void B(){for(int i=1;i<=n;i++)p[i]={a[i],f[i],i};
	r=0,s=m,sort(p+1,p+1+n,[](S s1,S s2){return s1.v*s2.w==s2.v*s1.w?(s1.v==s2.v?s1.o<s2.o:s1.v>s2.v):(s1.v*s2.w>s2.v*s1.w);});
	for(int i=1;i<=n;i++)if(s>=p[i].w)s-=p[i].w,r+=p[i].v;
	for(int i=1;i<=m;i++)dp[i]=0;
	for(int i=1;i<=n;i++)for(int j=m;j>=0;j--)if(j>=p[i].w)dp[j]=max(dp[j],dp[j-p[i].w]+p[i].v);
	if(r==dp[m])b=(b+1)%mod;
}
void d(int k){if(k>n)B();else f[k]=1,d(k+1),f[k]=2,d(k+1);}
void S(){cin>>n>>m;for(int i=1;i<=n;cin>>a[i++]);
	if(n<=50){b=0,d(1);cout<<b<<"\n";}
	else cout<<qp(2,n)<<"\n";
}signed main(){ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);for(cin>>C>>T;T--;S());return 0;}
