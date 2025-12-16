#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define vi vector<int>
#define pb push_back
#define lowbit(x) (x)&(-x)
using namespace std;
const int N=5050;
const int mod=998244353;
ll ans;
int n,m,c,T,a[N],fac[N],inv[N],pw[N];
inline int read(){
	int s=0,f=0;
	char ch=getchar();
	while(ch<'0'||ch>'9') f|=(ch=='-'),ch=getchar();
	while(ch>='0'&&ch<='9') s=(s<<3)+(s<<1)+(ch^48),ch=getchar();
	return f?-s:s;
}
inline int qpow(int x,int y){
	int res=1;
	while(y){
		if(y&1) res=1ll*res*x%mod;
		x=1ll*x*x%mod;
		y>>=1;
	}
	return res;
}
inline void init(){
	fac[0]=pw[0]=1;
	for(register int i=1;i<N;++i) fac[i]=1ll*fac[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
	inv[N-1]=qpow(fac[N-1],mod-2);
	for(register int i=N-2;i>=0;--i) inv[i]=1ll*inv[i+1]*(i+1)%mod;
}
inline int C(int n,int m){
	if(n<m||m<0) return 0;
	return 1ll*fac[n]*inv[m]%mod*inv[n-m]%mod;
}
inline int add(int x,int y){return x+y>=mod?x+y-mod:x+y;}
inline int dec(int x,int y){return x>=y?x-y:x-y+mod;}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	c=read(),T=read();
	while(T--){
		n=read(),m=read();
		ans=1;
		for(register int i=1;i<=n;++i) a[i]=read(),ans=ans*2%mod;
		sort(a+1,a+n+1,[](int x,int y){return x>y;});
		a[n+1]=-1e9;
		for(register int i=1,j=0;i<=n;++i){
			while(j<=n&&a[j+1]/2>=a[i]) ++j;
			for(register int k=j+1,l=i;k<i;++k){
				if(a[i]==a[k]) continue;
				while(l<=n&&a[l]>=a[k]-a[i]) ++l;
				ans=dec(ans,1ll*C(i-2,m-2-(k-1))*pw[n-l+1]%mod);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
