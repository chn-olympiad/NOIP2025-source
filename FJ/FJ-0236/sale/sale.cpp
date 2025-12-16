#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll const N=5e3+3,mod=998244353;
ll read(){
	ll ans=0;
	bool f=0;
	char c=getchar();
	while(c<'0'||c>'9')f|=(c=='-'),c=getchar();
	while('0'<=c&&c<='9')ans=(ans<<3)+(ans<<1)+c-'0',c=getchar();
	if(f)ans=-ans;
	return ans;
}
ll c,T,n,m;
ll a[N];
ll pos[N][2];
struct E{
	int id,w;
}b[N*2];
bool cmp(E x,E y){
	if(a[x.id]*y.w==a[y.id]*x.w&&a[x.id]==a[y.id])return x.id<y.id;
	if(a[x.id]*y.w==a[y.id]*x.w)return a[x.id]>a[y.id];
	return a[x.id]*y.w>a[y.id]*x.w;
}
ll qpow(ll x,ll y){
	int k=1;
	while(y){
		if(y&1)k=(k*x)%mod;
		x=(x*x)%mod;
		y>>=1;
	}return k;
}
//ll t[N];
//void add(ll x,ll k){
//	for(;x<=n;x+=(x&-x))t[x]+=k;
//}
//ll ask(ll x){
//	ll ans=0;
//	while(x){
//		ans+=t[x];
//		x-=(x&-x);
//	}return ans;
//}
int ans=0;
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	c=read();T=read();
	while(T--){
		memset(dp,0,sizeof(dp));
		n=read();m=read();
		for(int i=1;i<=n;i++)a[i]=read(),b[i]={i,1},b[i+n]={i,2};
		sort(b,b+2*n+1,cmp);
		for(int i=1;i<=2*n;i++)pos[b[i].id][b[i].w-1]=i;
	
		cout<<qpow(2,n)-ans<<endl;
	}
	return 0;
}
