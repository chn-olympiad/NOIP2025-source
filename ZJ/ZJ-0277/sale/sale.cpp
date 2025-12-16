#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5,M=1e5,mod=998244353;
//#define int long long
ll read(){
	ll res=0,f=1;char ch=getchar();
	while(!isdigit(ch))f=(ch=='-'?-1:1),ch=getchar();
	while(isdigit(ch))res=res*10+ch-'0',ch=getchar();
	return res*f;
}
int cid,T;
ll n,m,a[N];
struct node{
	int id,a,w;
}p[N<<1];
int p1[N],p2[N],c1[N],c2[N];
bool operator<(const node &a,const node &b){
	return a.a*b.w==b.a*a.w?a.a==b.a?a.w<b.w:a.a>b.a:a.a*b.w>b.a*a.w;
}
ll ans;
ll fac[N],ifac[N],pw[N];
ll qpow(ll a,ll b=mod-2){
	ll res=1;
	for(;b;b>>=1,a=a*a%mod)if(b&1)res=res*a%mod;
	return res;
}
void init(){
	fac[0]=pw[0]=1;
	for(int i=1;i<=M;i++)fac[i]=fac[i-1]*i%mod,pw[i]=pw[i-1]*2%mod;
	ifac[M]=qpow(fac[M]);
	for(int i=M-1;~i;i--)ifac[i]=ifac[i+1]*(i+1)%mod;
}
ll C(int x,int y){
	if(x<y||y<0)return 0;
	return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}
ll calc(ll cnt1,ll cnt2,ll allm){
	return C(cnt2,allm-cnt1-cnt2);
}
void solve(){
	ans=0;
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i]=read();
	if(m==2*n-1)return cout<<pw[n]<<'\n',void();
	for(int i=0;i<(1<<n);i++){
		vector<node> vec;
		for(int j=1;j<=n;j++){
			if(i>>(j-1)&1)vec.push_back({j,a[j],2});
			else vec.push_back({j,a[j],1});
		}
		sort(vec.begin(),vec.end());
		ll a1=0,a2=0;
		for(int j=0,now=m;j<n;j++){
			if(vec[j].w<=now)now-=vec[j].w,a1+=vec[j].a;
		}
		for(int j=0;j<(1<<n);j++){
			ll tmp=0,now=m;
			for(int k=0;k<n;k++){
				if(j>>k&1)now-=vec[k].w,tmp+=vec[k].a;
			}
			if(now>=0)a2=max(a2,tmp);
		}
//		if(a2>a1){
//			for(int j=1;j<=n;j++){
//				if(i>>(j-1)&1)cerr<<j<<' ';
//			}cerr<<'\n';
//		}
		ans+=(a2<=a1);
	}
	cout<<ans<<'\n';
}
int32_t main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	init();
	cid=read(),T=read();
	while(T--)solve();
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/