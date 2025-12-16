#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010,M=998244353;
int a[N],f[N][N],n,m,c,t;
int qpow(int x,int y){
	int ret=1;
	while(y){
		if(y&1) ret=ret*x%M;
		x=x*x%M;
		y>>=1;
	}
	return ret;
}
struct node{
	double r;
	int org,id,cost;
}; 
bool cmp(node r1,node r2){
	if(r1.r!=r2.r) return r1.r>r2.r;
	if(r1.org!=r2.org) return r1.org>r2.org;
	return r1.id<r2.id;
}
signed main(){
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=1;i<=m;i++) scanf("%lld",&a[i]);
		if(m>=n){
			printf("%lld\n",qpow(2,n));
			continue;
		}
		int ans=0;
		for(int i=0;i<N;i++)
		 for(int j=0;j<N;j++)
		  f[i][j]=0;
		for(int i=0;i<qpow(2,n);i++){
			int w[N],cnt=0,tmp=i;
			node g[N];
			for(int j=0;j<=n;j++) w[j]=0; 
			while(tmp){
				w[++cnt]=tmp&1;
				tmp>>=1;
			}
			for(int j=1;j<=n;j++)
			 for(int k=w[j]+1;k<=m;k++)
			  f[j][k]=max(f[j-1][k],f[j-1][k-w[j]-1]+a[j]);
			for(int j=1;j<=n;j++) g[j].r=a[j]/(w[j]+1),g[j].org=a[j],g[j].id=j,g[j].cost=w[j]+1;
			sort(g+1,g+1+n,cmp);
			int cm=m,it=1,sum=0;
			while(cm>0){
				cm-=g[it].cost;
				sum+=g[it].org;
				it++;
			}
			if(cm<0) sum-=g[it-1].org;
			if(sum==f[n][m]) ans=(ans+1)%M;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
