#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5005],vis[50],ans1;
int qpow(int a,int b){
	int res=1;
	while(b){
		if(b&1){
			res=res*a%mod;
		}
		a=a*a%mod;
		b>>=1;
	}
	return res;
}
struct node{
	int aaa,vvv;
}g[50];
bool cmp(node x,node y){
	return x.aaa*y.vvv>y.aaa*x.vvv;
}
bool check(){
	int d=m;
	for(int i=1;i<=n;i++){
		g[i].aaa=a[i],g[i].vvv=vis[i];
	}
	sort(g+1,g+n+1,cmp);
	int minnn1=1e9+1,minnn2=1e9+1,maxx=0,New=0;
	for(int i=1;i<=n;i++){
		if(d>=g[i].vvv){
			d-=g[i].vvv;
		}else{
			if(g[i].vvv==2){
				maxx=max(g[i].aaa,maxx);
			}else{
				New=i;
				break;
			}
			if(d<=0){
				New=i;
				break;
			}
			continue;
		}
		if(g[i].vvv==1){
			if(g[i].aaa<minnn1){
				minnn2=minnn1;
				minnn1=g[i].aaa;
			}else if(g[i].aaa<minnn2){
				minnn2=g[i].aaa;
			}
		}
		New=i;
		
	}
	if(maxx==0){
		for(int i=New;i<=n;i++){
			if(g[i].vvv==2){
				maxx=g[i].aaa;
				break;
			}
		}			
	}
	if(maxx==0) return 1;
	if(maxx>minnn1+minnn2||(d==1&&minnn2>1e9&&maxx>minnn1)){
		return 0;
	}else return 1;
}
void dfs(int depth,int now){
	if(depth==n+1){
		if(check()){
			ans1=(ans1+1)%mod;
		}
	}
	for(int i=now+1;i<=n;i++){
		vis[i]=1;
		dfs(depth+1,i);
		vis[i]=2;
		dfs(depth+1,i);
	}
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		int minn1=1e9+1,minn2=1e9+1;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			if(a[i]<=minn1){
				minn2=minn1,minn1=a[i];
			}else if(a[i]<=minn2){
				minn2=a[i];
			}
		}
		if(c<=6){
			memset(vis,0,sizeof(vis));
			ans1=0;
			dfs(1,0);
			printf("%lld\n",ans1);
		}
		if(c==16){
			int ans=qpow(2,n);
			printf("%lld\n",ans);
			continue;
		}
		if(c==17){
			int ans=qpow(2,n);
			if(minn1*2>minn2){
				ans=(ans-1+mod)%mod;
			}
			printf("%lld\n",ans);
		}
	}
	return 0;
}
