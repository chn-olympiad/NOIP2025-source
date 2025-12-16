#include<bits/stdc++.h>
#define int long long
#define rd read()
using namespace std;
const int N=5005,mod=998244353;
inline int read(){
	int x=0,ss=1,s=getchar();while((s<'0'||s>'9')&&s!='-')s=getchar();
	if(s=='-')ss=-1,s=getchar();
	while(s>='0'&&s<='9')x=x*10+(s^48),s=getchar();
	return x*ss;
}
int n,m,ans,a[N],w[N],p[N],g[N];
inline bool cmp(int x,int y){return x>y;}
inline bool cmp2(int x,int y){return a[x]*w[y]>a[y]*w[x];}
inline void dfs(int x,int sm){
	if(sm+2*(n-x+1)<=m)return;
	if(x>n){
		sort(p+1,p+n+1,cmp2);
		int a1=0,y=m,T1=0,s=0;
		for(int i=1;i<=n&&y;++i){
			int I=p[i];
			if(y<w[I]){if(w[I]==2&&!s)s=a[I];continue;}
			y-=w[I],a1+=a[I];if(w[I]==1)g[++T1]=a[I];
		}
		if(!y&&T1>1&&s-g[T1]-g[T1-1]>0)--ans;
		if(y&&T1>0&&s-g[T1]>0)--ans;
		return;
	}
	w[x]=1,dfs(x+1,sm+1),w[x]=2,dfs(x+1,sm+2);
}
inline int fpow(int x,int y){
	int res=1,f=x;
	for(;y;y>>=1,(f*=f)%=mod)
		if(y&1)(res*=f)%=mod;
	return res;
}
inline void sol(){
	int mn=INT_MAX;
	n=rd,m=rd;ans=0;for(int i=1;i<=n;p[i]=i,++i)a[i]=rd,mn=min(mn,a[i]);
	bool fl=0;for(int i=1;i<=n;++i)if(a[i]!=a[1])fl=1;
	if(!fl){cout<<fpow(2,n)<<'\n';return;}
	sort(a+1,a+n+1,cmp),ans+=fpow(2,n),dfs(1,0);
	ans=(ans%mod+mod)%mod;cout<<ans<<'\n';
} 
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int id=rd,T=rd;
	while(T--)sol();
	return 0;
}
