#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5,M=1e5,mod=998244353;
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
	if(x<y||y<0||x<0)return 0;
	return fac[x]*ifac[y]%mod*ifac[x-y]%mod;
}
ll calc(ll cnt1,ll cnt2,ll allm){
	return C(cnt2,allm-cnt1-cnt2);
}
void solve(){
	ans=0;
	n=read(),m=read();
	for(int i=1;i<=n;i++)a[i]=read(),p[2*i-1]={i,a[i],1},p[2*i]={i,a[i],2};
	sort(p+1,p+2*n+1);
	for(int i=1;i<=2*n;i++){
		c1[i]=c1[i-1],c2[i]=c2[i-1];
		if(p[i].w==2){
			for(int j=p1[p[i].id]+1;j<i;j++){
				if(p[j].w==1){
					cerr<<i<<' '<<j<<' '<<c1[j]<<' '<<c2[j]<<'\n';
					ans=(ans+calc(c1[j]-2,c2[j],m-1)*pw[n-c1[i]-c2[i]])%mod;
				}
			}
			c1[i]--,c2[i]++;
		}else p1[p[i].id]=i,c1[i]++;
//		cerr<<' '<<i<<' '<<p[i].id<<' '<<p[i].a<<' '<<p[i].w<<' '<<ans<<'\n';
	}
	cout<<(pw[n]-ans+mod)%mod<<'\n';
}
int main(){
//	freopen("sale2.in","r",stdin);
	init();
	cid=read(),T=read();
	while(T--)solve();
}
/*
0 1
5 5
483903342 335678433 241951671 241951671 251607302
*/