#include<bits/stdc++.h>
#define int long long
#define lowbit(x) (x&-x)
#define mp(a,b) make_pair(a,b)
#define pii pair<int,int>
using namespace std;
char buf[1000005],*p1,*p2;
#define gc() (p1==p2&&(p2=(p1=buf)+fread(buf,1,1000000,stdin),p1==p2)?EOF:*p1++)
int read(){
	int x=0,f=0;char c=gc();
	while(!isdigit(c))f|=(c=='-'),c=gc();
	while(isdigit(c))x=(x<<1)+(x<<3)+(c^48),c=gc();
	return f?-x:x;
}
const int mod=998244353;
int ID,T,n,m,a[5005],w[5005],c[5005],inc[5005],pw[5005];
int fpow(int a,int b){
	int res=1;
	while(b){
		if(b&1)res=res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int C(int n,int m){
	if(n<0||m<0||n<m)return 0;
	return c[n]*inc[m]%mod*inc[n-m]%mod;
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c[0]=1;
	for(int i=1;i<=5000;i++)c[i]=c[i-1]*i%mod;
	inc[5000]=fpow(c[5000],mod-2);
	for(int i=4999;i>=0;i--)inc[i]=inc[i+1]*(i+1)%mod;
	pw[0]=1;
	for(int i=1;i<=5000;i++)pw[i]=pw[i-1]*2%mod;
	ID=read(),T=read();
	while(T--){
		n=read(),m=read();
		for(int i=1;i<=n;i++)a[i]=read();
		sort(a+1,a+n+1,[](int x,int y){return x>y;});
//		dfs(1);
//		return 0;
//		for(int i=1;i<=n;i++)cerr<<a[i]<<" ";cerr<<endl;
		int q=0,ct=0;
		for(int x=1;x<=n;x++){
			while(q+1<x&&a[q+1]>=2*a[x])q++;
			int z=x+1;
			for(int y=q+1;y<x&&a[y]>a[x];y++){
				while(z<=n&&a[z]+a[x]>=a[y])z++;
				ct=(ct+pw[n-z+1]*C(x-2,m-1-y)%mod)%mod;
//				while(z-1>x&&a[z-1]+a[x]<a[y])z--;
//				for(int k=0;k<y;k++){
//					int v=y+k;
//					if(v<=m-1){
//						int rr=m-1-v;
//						if(rr<=x-y-1){
////							cerr<<x<<' '<<y<<' '<<z<<' '<<k<<' '<<C(y-1,k)*C(x-y-1,rr)%mod*pw[n-z+1]%mod<<endl;
//							ct=(ct+C(y-1,k)*C(x-y-1,rr)%mod*pw[n-z+1]%mod)%mod;
//						}
//					}
//				}
			}
		}
		printf("%lld\n",(fpow(2,n)-ct+mod)%mod);
	}
	return 0;
}
/*

0 1
3 2
1 3 5

0 1
5 5
483903342 335678433 241951671 241951671 251607302

0 1
5 2
314776864 314776864 569094884 254318020 284547442

*/
//int dp[25][10005],p[5005];
//void sol(int x,int v){
//	if(x==0||v==0)return;
//	if(w[x]<=v&&dp[x][v]==dp[x-1][v-w[x]]+a[x]){
//		sol(x-1,v-w[x]);
//		cerr<<x<<' ';
//	}
//	else sol(x-1,v);
//}
//void dfs(int x){
//	if(x>n){
//		int ct=0,rr=m;
//		for(int i=1;i<=n;i++)p[i]=i;
////		for(int i=1;i<=n;i++)cerr<<w[i]<<' ';cerr<<endl;
//		sort(p+1,p+n+1,[&](int x,int y){return a[x]*w[y]>a[y]*w[x]||(a[x]*w[y]==a[y]*w[x]&&a[x]>a[y])||(a[x]==a[y]&&w[x]==w[y]&&x<y);});
//		for(int i=1;i<=n;i++){
//			if(rr>=w[p[i]]){
//				ct+=a[p[i]];
//				rr-=w[p[i]];
////				cerr<<p[i]<<' ';
//			}
//		}
////		cerr<<endl;
//		for(int i=0;i<=n+n;i++)for(int j=0;j<=n;j++)dp[j][i]=-1e15;
//		dp[0][0]=0;
//		for(int i=1;i<=n;i++){
//			for(int j=m;j>=0;j--){
//				dp[i][j]=dp[i-1][j];
//				if(j>=w[i])dp[i][j]=max(dp[i-1][j],dp[i-1][j-w[i]]+a[i]);
//			}
//		}
//		int res=0;
//		for(int j=0;j<=m;j++)res=max(res,dp[n][j]);
////		for(int j=m;j>=0;j--){
////			if(res==dp[n][j]){
////				sol(n,j);
////				cerr<<endl;
////				break;
////			}
////		}
////		cerr<<"AS"<<' '<<ct<<' '<<res<<endl;
//		if(ct!=res){
//			cerr<<ct<<' '<<res<<endl;
//			for(int i=1;i<=n;i++)cerr<<w[i]<<' ';
//			cerr<<endl;
//		}
//		return;
//	}
//	w[x]=1;
//	dfs(x+1);
//	w[x]=2;
//	dfs(x+1);
//}
