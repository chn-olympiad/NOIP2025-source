#include<bits/stdc++.h>
#define fi first
#define se second
#define mp make_pair
#define pii pair<int,int> 
#define ll long long
#define int long long
using namespace std;
inline int read(){
	int f=1;
	int x=0;
	char ch;
	ch=getchar();
	while(ch<'0'||ch>'9') {
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9') {
		x=(x<<3)+(x<<1)+ch-'0';
		ch=getchar();
	}
	return f*x;
}
const int N=2e5+5;
const int mod=998244353;
inline int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1) res=1ll*res*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
int id;
int n,m;
int a[N];
int fac[N],fac_inv[N];
bool vis[N];
pii w[N];
inline bool cmp(pii a,pii b){
	int t1=a.fi*b.se,t2=b.fi*a.se;
	if(t1==t2) return a.fi>b.fi;
	return a.fi*b.se>b.fi*a.se;
}
inline void solve(){
	n=read(),m=read();
	
	bool flag=0;
	for(int i=1;i<=n;++i) a[i]=read();
	if(m>=n*2-2){
		cout<<qpow(2,n)<<endl;
		return;
	}
	for(int i=2;i<=n;++i){
		flag&=(a[i]==a[i-1]);
	}
	if(flag) {
		cout<<qpow(2,n)<<endl;
		return;
	}
	if(n<=20){
		int ans=qpow(2,n);
		w[n+1].fi=0;
		for(int S=0;S<(1<<n);++S){
			for(int i=1;i<=n;++i) w[i].fi=a[i],vis[i]=0;
			for(int i=1;i<=n;++i) 
			if((S>>(i-1))&1) w[i].se=2;
			else  w[i].se=1;
			sort(w+1,w+n+1,cmp);
			int t=m;
			for(int i=1;i<=n;++i){
				if(t>=w[i].se) t-=w[i].se,vis[i]=1;
			}
			for(int i=1;i<n;++i){
				if(vis[i]==1){
					if(!vis[i+1]){
						int pos=i+1;
						while(!vis[pos]&&pos<=n)++pos;
						if(pos>n&&!t) continue;
						if(w[i].fi+w[pos].fi<w[i+1].fi){
							--ans;
							break;
						}
					}
				}
			}
		}
		cout<<ans<<endl;
		return;
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int T;
	id=read();
	T=read();
	fac[0]=1;
	for(int i=1;i<=5000;++i) fac[i]=1ll*fac[i-1]*i%mod;
	fac_inv[5000]=qpow(fac[5000],mod-2);
	for(int i=4999;i>=1;--i) fac_inv[i]=1ll*fac_inv[i+1]*(i+1)%mod;
	while(T--) solve();
	return 0;
}
