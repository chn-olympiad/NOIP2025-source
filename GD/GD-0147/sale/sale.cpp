#include<bits/stdc++.h>
using namespace std;
using ll=unsigned long long;
const int N=5010,mod=998244353;

ll qpow(ll x,ll k){
	ll s=1;
	for(;k;x=x*x%mod,k>>=1)
		if(k&1)s=s*x%mod;
	return s;
}
ll inv(ll x){return qpow(x,mod-2);}
ll fac[N],ifac[N];
void init(int n){
	fac[0]=1;
	for(int i=1;i<=n;++i)fac[i]=i*fac[i-1]%mod;
	ifac[n]=inv(fac[n]);
	for(int i=n;i;--i)ifac[i-1]=i*ifac[i]%mod;
}
ll C(int m,int n){return fac[m]*ifac[n]*ifac[m-n];}

struct A{
	int x,w;
	bool operator<(const A &a)const{
		return x/w==a.x/a.w?x<a.x:x/w<a.x/a.w;
	}
}a[N];
ll s[N];
int c[N];
void Solve(){
	int n,m;
	cin>>n>>m;
	for(int i=1,x;i<=n;++i)
		cin>>x,a[i*2-1]={x*2,1},a[i*2]={x*2,2};
	n<<=1,std::sort(a+1,a+n+1),a[0].w=2;
	s[0]=1;
	for(int i=1;i<=n;++i)
		s[i]=s[i-1]*a[i].w%mod;
	c[n+1]=0;
	for(int i=n;i;--i)c[i]=c[i+1]+(a[i].w==2);
	ll ans=0;
//	for(int i=1;i<=n;++i)cout<<a[i].x<<" \n"[i==n];
//	for(int i=1;i<=n;++i)cout<<a[i].w<<" \n"[i==n];
//	for(int i=1;i<=n;++i)cout<<s[i]<<" \n"[i==n];
//	for(int i=1;i<=n;++i)cout<<c[i]<<" \n"[i==n];
	for(int i=1;i<=n;++i)if(a[i].w==2)
		for(int j=i+1,k=i-1;;++j){
			while(j<=n&&a[j].w!=1)++j;
			while(k>=0&&(a[k].w!=2||a[k].x>=a[i].x-a[j].x))--k;
			if(j>n||k<0)break;
//			cout<<i<<' '<<j<<' '<<k<<' '<<c[j]+j-i<<' '<<2*c[j]+j-i<<'\n';
			if(2*c[j]+j-i>=m-1&&c[j]+j-i<=m-1)
				(ans+=C(c[j],m-1-c[j]-(j-i))*s[k])%=mod;
		}
	cout<<(s[n]-ans+mod)%mod<<'\n';
}
int main(){
//	freopen("sale2.in","r",stdin);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	init(5000);
	int c,T;cin>>c>>T;
	while(T--)Solve();
	return 0;
}

