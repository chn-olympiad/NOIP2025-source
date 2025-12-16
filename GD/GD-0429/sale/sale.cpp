#include<bits/stdc++.h>
using namespace std;
#define ll long long 
const int maxn=5e3+10;
const int maxm=1e4+10;
const ll mod=998244353; 
int n;
ll m,a[maxn],f[maxm];
int c,t;
struct node{
	int w;//定价 
	ll v;//原价
	bool operator<(const node&a) const{
		if(v*a.w!=a.v*w)
			return v*a.w>a.v*w;
		else
			return v>a.v;
	} 
};
node p[maxn];
ll qpow(ll bas,int k){
	if(k<0)
		return 0ll;
	ll rec=1ll;
	while(k){
		if(k&1)
			rec=rec*bas%mod;
		bas=bas*bas%mod;
		k/=2;
	}
	return rec;
} 
ll pd(){
	ll mx=0;
	memset(f,0,sizeof(f));
	for(int i=1;i<=n;i++){
		for(int j=m;j>=p[i].w;j--){
			f[j]=max(f[j],f[j-p[i].w]+p[i].v); 
		}
	}
	for(int j=0;j<=m;j++){
		mx=max(mx,f[j]);
	}
	return mx;
}
ll dpp(){
	ll ans=0;//记录方案数 
	for(int s=0;s<(1<<n);s++){
		for(int i=1;i<=n;i++){
			p[i].w=((s>>(i-1))&1)+1;
			p[i].v=a[i];
		}
		ll mx=pd(); //如果这样取w的最大价值 
		sort(p+1,p+n+1);
		ll res=m;
		ll mny=0;
		for(int i=1;i<=n;i++){
			if(res<p[i].w){
				continue;
			}
			res-=p[i].w;
			mny+=p[i].v; 
			if(res==0)
				break;
		}
		if(mny==mx)
			ans=(ans+1)%mod;
	}
	return ans;
}
void mian(){
	scanf("%d %lld",&n,&m);
	bool sam=1;//所有a是否相同 
	bool bg=1;
	for(int i=1;i<=n;i++){
		scanf("%lld",&a[i]);
		if(a[i]!=a[1]){
			sam=0;
		}
	}
	if(sam){//所有数都相同 随便怎么定价都可以
		printf("%lld\n",qpow(2ll,n)%mod);
		return ;		
	}
	else if(n<=20){//给我状压dp去。 
		printf("%lld\n",dpp());
		return ;
	}
	return ;
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d %d",&c,&t);
	while(t--){
		mian();
	}
	return 0;
}

