#include<iostream>
#include<queue>
#include<algorithm>
#define For(a,b,c) for(int a=b;a<=(c);++a)
using namespace std; typedef long long ll;
const int N=5e4+4,mod=998244353;
int a[N];

ll dp[N];
int ens,n,m;
struct TH{int c,w;}th[N],th2[N];
int qp(int x,int y){
	int r=1;
	for(;y;y>>=1,x=1ll*x*x%mod) if(y&1) r=1ll*r*x%mod;
	return r;
}
void dfs(int cur,int s1,int s2){
	if((n-s1)*2+s1<=m){
		if((ens+=qp(2,n-s1-s2))>=mod) ens-=mod;
		return;
	}
	if(cur==n+1){
		For(i,0,m) dp[i]=0;
		for(int i=1;i<=n;++i)
			for(int j=m;j>=th[i].c;--j)
			 dp[j]=max(dp[j],dp[j-th[i].c]+th[i].w);
//	 For(i,1,m) cout<<dp[i]<<"; ";
	 ll dpans=dp[m];
	 ll ans=0;
	 For(i,1,n) th2[i]=th[i];
	 sort(th2+1,th2+1+n,[](TH x,TH y){return x.w*y.c!=y.w*x.c?x.w*y.c>y.w*x.c:x.w>y.w;});
	 int m2=m;
	 For(i,1,n) if(m2>=th2[i].c) m2-=th2[i].c,ans+=th2[i].w;
//	 For(i,1,n) cerr<<"{"<<th2[i].c<<","<<th2[i].w<<"}, ";
//	 cerr<<"["<<ans<<" "<<dpans<<"]\n";
	 ens+=(ans==dpans);
	 if(ens>=mod) ens-=mod;
	 return;
	}
	th[cur].c=1; dfs(cur+1,s1+1,s2);
	th[cur].c=2; dfs(cur+1,s1,s2+1);
}
int main(){
//	cerr<<qp(2,25);
	freopen("sale.in","r",stdin),freopen("sale.out","w",stdout);
 ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
 int c,t; cin>>c>>t;
 while(t--){
	 cin>>n>>m;
	 For(i,1,n) cin>>a[i],th[i].w=a[i];
	 ens=0,dfs(1,0,0);
	 cout<<ens<<"\n";
//	 return 0;
	}
}
/*
//freopen

0 1
3 2
1 3 5
*/

