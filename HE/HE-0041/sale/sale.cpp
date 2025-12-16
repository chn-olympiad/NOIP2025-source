#include<bits/stdc++.h>
#define int long long
const int mod = 998244353;
const int N = 1e6+10, inf = 1e18+7;
using namespace std;
inline int read() {
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9') f=ch=='-'?-1:1,ch=getchar();
	while(ch>='0'&&ch<='9') x=(x<<1)+(x<<3)+(ch^48),ch=getchar();
	return x*f;
}
int n,m,ans,dp[N];
struct node {int y,w,id;}a[N],b[N];
bool cmp(node fx,node fy) {
	if(fx.y*fy.w==fy.y*fx.w) {
		if(fx.y==fy.y) return fx.id<fy.id;
		else return fx.y>fy.y;
	} else return fx.y*fy.w>fy.y*fx.w;
}
void dfs(int dep) {
	if(dep==n+1) {
		for(int i=1;i<=n;i++) b[i]=a[i];
		sort(b+1,b+n+1,cmp);
		int res=0,nw=m;
		for(int i=1;i<=n;i++) {
			if(nw>=b[i].w) {
				nw-=b[i].w;	res+=b[i].y;
			}
		}
		for(int i=0;i<=m;i++) dp[i]=0;
		for(int i=1;i<=n;i++) {
			for(int j=m;j>=b[i].w;j--) {
				dp[j]=max(dp[j-b[i].w]+b[i].y,dp[j]);
			}
		} int ress=0;
		for(int i=0;i<=m;i++) ress=max(ress,dp[i]);
		if(ress==res) ans++;
		return ;
	} a[dep].w=1;dfs(dep+1); a[dep].w=2;dfs(dep+1);
}
int ksm(int a,int b) {
	int an=1; while(b) {
		if(b&1) an=an*a%mod;
		a=a*a%mod;b>>=1;
	} return an;
}
bool Cmp(node fx,node fy) {return fx.y>fy.y;}
signed main() {
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int cid=read(),T_T=read();
	if(cid<=6) {
		while(T_T--) {
			n=read();m=read();
			for(int i=1;i<=n;i++) a[i].y=read(),a[i].id=i;
			dfs(1),printf("%lld\n",ans),ans=0;
		}
	} else if(cid==16) {
		while(T_T--) {
			n=read();m=read();
			for(int i=1;i<=n;i++) a[i].y=read(),a[i].id=i,a[i].w=2;
			ans=ksm(2,n)-1;
			for(int i=1;i<=n;i++) b[i]=a[i];
			sort(b+1,b+n+1,cmp);
			int res=0,nw=m;
			for(int i=1;i<=n;i++) {
				if(nw>=b[i].w) {
					nw-=b[i].w;	res+=b[i].y;
				}
			}
			for(int i=0;i<=m;i++) dp[i]=0;
			for(int i=1;i<=n;i++) {
				for(int j=m;j>=b[i].w;j--) {
					dp[j]=max(dp[j-b[i].w]+b[i].y,dp[j]);
				}
			} int ress=0;
			for(int i=0;i<=m;i++) ress=max(ress,dp[i]);
			if(ress==res) ans++;
			printf("%lld\n",ans);ans=0;
		}
	} else if((cid>=7&&cid<=9)||cid==14||cid==15) {
		while(T_T--) {
			n=read();m=read();
			for(int i=1;i<=n;i++) a[i].y=read(),a[i].id=i;
			sort(a+1,a+n+1,Cmp);
			if(n==1) ans=2;
			else if(n==2) {
				ans=3; if(a[1].y>=a[2].y*2) ans++;
			}
			else {
				ans+=ksm(2,n-1)%mod;
				if(a[1].y>=a[2].y*2) ans=(ans+ksm(2,n-1))%mod;
				else {
					for(int j=2;j<=n;j++) {
						int tmp=a[j].y;
						if(a[1].y>=a[j].y*2) {ans=(ans+ksm(2,n-j))%mod;continue;}
						if(a[j].y==a[1].y) ans++;
						for(int i=j+1;i<=n;i++) {
							if(a[i].y+tmp>=a[1].y) {
								ans=(ans+ksm(2,n-i))%mod;
							}
						}
					}
					ans=(ans+1)%mod;
					if(a[n].y*2>a[1].y) ans=(ans+1)%mod;
				}
			}
			printf("%lld\n",ans);ans=0;
		}
	} else {
		while(T_T--) {
			n=read();m=read();
			for(int i=1;i<=n;i++) a[i].y=read(),a[i].id=i;
			ans=ksm(2,n);
			printf("%lld\n",ans);ans=0;
		}
	}
	return 0;
}
/*
7 1
5 2
9 9 6 4 0
*/
