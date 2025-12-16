#include<bits/stdc++.h>
#define ll long long
using namespace std;
int n,m;
ll a[5010];
const ll mod=998244353;
struct Candy{
	ll a;
	int w;
}c[5010];
bool cmp(Candy x,Candy y){
	if(x.w==y.w){
		return x.a>y.a;
	}else{
		if(x.w>y.w){
			return x.a>=y.a*2;
		}else{
			return x.a*2>y.a; 
		}
	}
}
namespace BF{
	ll f[5010];
	ll check(){
		memset(f,0,sizeof(f));
		for(int i=1;i<=n;i++){
			for(int j=m;j>=c[i].w;j--){
				f[j]=max(f[j],f[j-c[i].w]+c[i].a);
			}
		}
		ll res=0;
		for(int i=1;i<=m;i++) res=max(res,f[i]);
		return res;
	}	
	void solve(){
		int ans=0;
		for(int b=0;b<(1<<n);b++){
//			printf("b:%d\n",b);
			int tb=b;
			for(int i=1;i<=n;i++){
				c[i].a=a[i];
				if(tb&1) c[i].w=1;
				else c[i].w=2;
				tb=tb>>1;
//				printf("%d ",c[i].w);
			}
//			printf("\n");
			sort(c+1,c+n+1,cmp);
//			for(int i=1;i<=n;i++) printf("%lld %d\n",c[i].a,c[i].w);
			int tm=m;ll ta=0;
			for(int i=1;i<=n;i++){
				if(tm>=c[i].w){
					tm-=c[i].w;
					ta+=c[i].a;
				}
			}
//			printf("%lld %lld\n",ta,check());
			if(ta==check()){	
				ans++;
			}
		}
		printf("%d\n",ans);
	}	
}
ll pow2[5010];
namespace M2{
	void solve(){
		pow2[0]=1;
		for(int i=1;i<=n;i++) pow2[i]=pow2[i-1]*2%mod;
		sort(a+1,a+n+1);
		ll ans=pow2[n];
		for(int i=n-1;i>=1;i--){
			if(a[i]*2>a[n]){
				for(int j=i+1;j>=0;j--){
					if(a[j]<a[n]-a[i]){
//						printf("%d %d\n",i,j);
						ans=(ans-pow2[j]+mod)%mod;
						break;
					}
				}
			}
		}
		printf("%lld\n",ans);
	}
}
namespace ASM{
	void solve(){
		ll ans=1;
		for(int i=1;i<=n;i++){
			ans=ans*2%mod;
		}
		printf("%lld\n",ans);
	}
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int s,t;
	scanf("%d%d",&s,&t);
	while(t--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}	
		if(n<=10){//20pts
			BF::solve();
		}else if(m==2){//20pts
			M2::solve();
		}else if(s==18){//4pts
			ASM::solve();
		}else{
			BF::solve();
		}
	}
	return 0; 
}
/*
0 1000
5 8
220765287 220765287 385102324 274559302 441530574
0 1
4 2
30 40 60 100
*/
