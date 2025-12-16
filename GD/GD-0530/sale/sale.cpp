#include<bits/stdc++.h>
#define ll long long
#define mod 998244353
using namespace std;
ll hello,T,ans;
ll n,m,a[5010];
ll ksm(ll x,ll y){
	ll all=1;
	while(y){
		if(y&1){
			all*=x;
			all%=mod;
		}
		x*=x;
		x%=mod;
		y>>=1;
	}
	return all;
}
ll w[15];
struct Node{
	ll val,w,id;
	double xjb;
}c[1010];
bool cmp(Node x,Node y){
	if(x.xjb!=y.xjb) return x.xjb>y.xjb;
	if(x.val!=y.val) return x.val>y.val;
	return x.id<y.id;
}
ll f[25];
bool check(){
	for(ll i=1;i<=n;i++){
		c[i]=(Node){a[i],w[i],i,1.0*a[i]/w[i]};
	}
	sort(c+1,c+n+1,cmp);
	ll sum=0,rst=m,mx=0;
	memset(f,0,sizeof(f));
	for(ll i=1;i<=n;i++){
		if(rst>=c[i].w){
			sum+=c[i].val;
			rst-=c[i].w;
		}
		for(ll j=m;j>=c[i].w;j--){
			f[j]=max(f[j],f[j-c[i].w]+c[i].val);
			mx=max(mx,f[j]);
		}
	}
	return mx==sum;
}
void dfs(ll now){
	if(now>n){
		if(check()) ans=(ans+1)%mod;
		return;
	}
	w[now]=1;
	dfs(now+1);
	w[now]=2;
	dfs(now+1);
}
void solve(){
	ans=0;
	dfs(1);
	printf("%lld\n",ans);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&hello,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		bool A=true;
		for(ll i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(i>1&&a[i]!=a[i-1]) A=false;
		}
		if(n<=10) solve();
		else if(A||m==2*n-1) printf("%lld\n",ksm(2,n));
		else if(m==2*n-2){
			ans=(ksm(2,n))%mod;
			//所有情况 但刨去只有1个1的
			//如果全为2 那么直接贪心选 一定最优 
			//如果有至少两个1 那么可以全选
			//所以只有剩下一个1的时候 我们需要抛弃一个数 显然抛弃最小的
			//意思是最小值一定一定要在最后一位 如果它为1时候不是最小的了 那就不合法 
			//我们把最劣的最小值w赋值为1 直接暴力跑一遍检查即可 
			//只是个人梳理思路 请不要公开qwq 
			ll pos=1;
			for(ll i=1;i<=n;i++){
				if(a[pos]>=a[i]) pos=i;
			}
			bool f=true;
			ll sumdp=0,sumtx=0;
			for(ll i=1;i<=n;i++){
				sumdp+=a[i];
				if(i!=pos) c[i]=(Node){a[i],2,i,1.0*a[i]/2};
				else c[i]=(Node){a[i],1,i,1.0*a[i]};
			}
			sumdp-=a[pos];
			sort(c+1,c+n+1,cmp);
			for(ll i=1;i<=n;i++){
				if(c[i].w<=m){
					m-=c[i].w;
					sumtx+=c[i].val;
				}
			}
			if(sumdp!=sumtx) ans=(ans-1+mod)%mod;
			printf("%lld\n",ans);
		}
	}
	return 0;
}
