#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
	int x=0;bool f=0;char ch=getchar();
	while(ch<'0'||ch>'9')f^=(ch=='-'),ch=getchar();
	while('0'<=ch&&ch<='9')x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return f?-x:x;
}
bool st;
const int Maxn=5005,mod=998244353;
inline int ksm(int a,int k){
	int res=1;
	for(;k;k>>=1,a=a*a%mod)if(k&1)res=res*a%mod;
	return res;
}
int C[5005][5005];
int pw[5005];
inline void init(const int n=5000){
	pw[0]=1;for(int i=1;i<=n;i++)pw[i]=pw[i-1]*2%mod;
	for(int i=0;i<=n;i++)C[i][0]=1;
	for(int i=1;i<=n;i++)
		for(int j=1;j<=i;j++)C[i][j]=(C[i-1][j]+C[i-1][j-1])%mod;
}
int n,m;
int a[Maxn],p[Maxn];
inline void solve(){
	n=read();m=read();
	for(int i=1;i<=n;i++)a[i]=read();
	sort(a+1,a+1+n);
	for(int i=1;i<=n;i++){
		p[i]=lower_bound(a+1,a+1+n,a[i]/2+1)-a-1;
//		printf("p[%d]=%d,a=%d\n",i,p[i],a[i]);
	}
	int ans=pw[n];
	for(int i=n;i;i--){
		
		int pz=p[i];
		
		for(int j=p[i]+1;j<i;j++){
			int res=0;
			for(int k=max(0ll,m-2-(n-i)*2);k<=min(i-j-1,m-2-(n-i));k++)
				res+=C[i-j-1][k]*C[n-i][m-2-k-(n-i)]%mod;
			res%=mod;
			while(pz&&a[pz]+a[j]>=a[i])pz--;
			if(a[pz]+a[j]<a[i])ans=(ans-res*(pw[pz])%mod+mod)%mod;
//			printf("[%d,%d]:[%d,%d]\n",i,j,res,pz);
		}
	}printf("%lld\n",ans);
}
bool en;
signed main(){cerr<<(&st-&en)/1024.0/1024.0<<'\n';
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	
	init();
	
	
	int C=read(),T=read();
	while(T--)solve();
	return 0;
}
/*
0 1
5 8
220765287 220765287 385102324 274559302 441530574



0 1
5 5
483903342 335678433 241951671 241951671 251607302
ans:23

0 1
3 2
1 3 5
*/
