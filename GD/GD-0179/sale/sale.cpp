#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
#define ll long long
const int N=50;
const ll M=998244353;
int c,T,a[N],w[N];
ll i,js[N],njs[N],max1,max2,cur,curcost,cp,n,m;
bool vis[N];
ll mi(ll a,ll b){
	ll ans=1;
	while(b){
		if(b&1) ans=(ans*a)%M;
		a=(a*a)%M;
		b>>=1;
	}
	return ans;
}
ll C(int m,int n){
	if((m>n||n<0)||m<0) return 0;
	return js[n]*njs[n-m]%M*njs[m]%M; 
}
void dfs2(int u){
	if(u==n+1){
		max1=max(max1,cur);
		return;
	}
	if(m-curcost>=w[u]){
		cur+=a[u];
		curcost+=w[u];
		dfs2(u+1);
		cur-=a[u];
		curcost-=w[u];
	}
	dfs2(u+1);
}
void dfs1(int u){
	if(u==n+1){
		max1=max2=cur=curcost=0;
		dfs2(1);
		curcost=0;
		memset(vis,0,sizeof(vis));
		cp=curcost=max2=0;
		for(int i=1;i<=n;++i){
			cp=0;
			for(int j=1;j<=n;++j){
				if(vis[j]||m-curcost<w[j]) continue;
				if(!cp) cp=j;
				else{
				}
			}
			if(!cp) break;
		}
	}
	w[u]=1;
	dfs1(u+1);
	w[u]=2;
	dfs1(u+1);
}
int main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	for(i=js[0]=1;i<=N-1;++i){
		js[i]=js[i-1]*i%M;
		njs[i]=mi(js[i],M-2);
	}
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(i=1;i<=n;++i){
			scanf("%d",&a[i]);
		}
		sort(a+1,a+1+n);
		dfs1(1);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

