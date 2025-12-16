#include<bits/stdc++.h>
#define cmin(a,b) a=std::min(a,b)
#define cmax(a,b) a=std::max(a,b)
#define inf
#define mod 998244353
#define maxn 5005
#define int long long
inline int qpow(int x,int y){
	int res=1;
	for(;y;y>>=1){
		if(y&1) res=res*x%mod;
		x=x*x%mod;
	}
	return res;
}
int C,T,n,m,a[maxn];
namespace Subm2{
	void solve(){
		std::sort(a+1,a+n+1,std::greater<int>());
		int ans=qpow(2,n);
		for(int i=1;i<=n;i++){
			int flag=1;
			for(int j=1;j<i;j++){
				if(a[j]>=2*a[i]) flag=0;
			}
			if(!flag) break;
			if(i!=1){
				ans--;
//				printf("%lld\n",a[i]);
			}
			for(int j=i+1;j<=n;j++){
				if(a[i]+a[j]<a[1]&&a[1]<=2*a[i]){
					(ans+=mod-qpow(2,n-j))%=mod;
//					printf("%lld %lld\n",a[i],a[j]);
				}
			}
		}
		((ans%=mod)+=mod)%=mod;
		printf("%lld\n",ans);
	}
}
namespace Sub10{
	int ans=0,w[maxn];
	struct info{
		int x,w;
	}ls[maxn];
	int que[maxn],chs[maxn],bk,_res;
	int chk(){
		for(int i=1;i<=n;i++){
			ls[i]={a[i],w[i]};
			chs[i]=0;
		}
		std::sort(ls+1,ls+n+1,[](info x,info y){
			if(x.x*y.w==y.x*x.w){
				return x.x>y.x;
			}
			return x.x*y.w>y.x*x.w;
		});
		int tot=m,res=0;bk=0;
		for(int i=1;i<=n;i++){
			if(tot>=ls[i].w){
				tot-=ls[i].w,res+=ls[i].x;
				chs[i]=1;
				if(ls[i].w==1) que[++bk]=i;
			}
		}
		_res=res;
		if(bk==0) return 1;
//		puts("F");
		if(bk==1){
			if(tot==1){
//				puts("ok");
				for(int j=que[1]+1;j<=n;j++){
					if(ls[j].x>ls[que[1]].x&&!chs[j]) return 0;
				}
			}
		}else{
			if(tot==1){
				int p=que[bk];
				for(int j=p+1;j<=n;j++){
					if(ls[j].x>ls[p].x&&!chs[j]) return 0;
				}
			}else{
				int p1=que[bk-1],p2=que[bk];
				for(int j=p1+1;j<=p2-1;j++){
					if(ls[j].x>ls[p1].x+ls[p2].x&&!chs[j]) return 0;
				}
			}
		}
		return 1;
	}
	int chk2(int x,int M,int s){
		if(x==n+1) return s;
		int res=chk2(x+1,M,s);
		if(M>=w[x]) cmax(res,chk2(x+1,M-w[x],s+a[x]));
		return res;
	}
	void dfs(int x){
		if(x==n+1){
			int v=chk();
			ans+=v;
//			if(_res!=chk2(1,m,0)&&v==1){
//				printf("%lld %lld\n",_res,chk2(1,m,0));
//				for(int i=1;i<=n;i++){
//					printf("%lld ",w[i]);
//				}
//				puts("");
//			}
			return;
		}
		w[x]=1,dfs(x+1);
		w[x]=2,dfs(x+1);
	}
	void solve(){
		ans=0,dfs(1);
		printf("%lld\n",ans);
	}
}

signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&C,&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		if(C<=5){
			Sub10::solve();
		}else if((7<=C&&C<=9)||(14<=C&&C<=15)){
			Subm2::solve();
		}else{
			printf("%lld\n",qpow(2,n));
		}
	}
	return 0;
}
/*
5 1
62843287 392303206 391963946 382027025 329459919
*/

