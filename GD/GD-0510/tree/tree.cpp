#include<iostream>
using namespace std;
#define LL long long
const LL N=8e3+10;
LL T,i,j,k,h[N],n,m,ans,p,f[N],g[N],t[N],r[N],d[N];
struct U{
	LL a,b,l;
}tu[N*2];
void cun(LL a,LL b){
	tu[++k].a=a,tu[k].b=b;
	tu[k].l=h[a],h[a]=k;
}
void dfs(LL a,LL p){
	LL i,b,c=0;
	t[a]=1;
	for(i=h[a];i;i=tu[i].l){
		b=tu[i].b;
		if(b==p) continue;
		d[b]=d[a]+1;
		dfs(b,a);
		c++,f[a]=max(f[a],f[b]+1);
		t[a]+=t[b];
	}
	if(g[a]){
		f[a]=max(f[a],g[a]),ans++;
	}
	if(!c) g[p]++;
	else ans+=f[a]+1;
}
//void dfsa(LL a,LL p){
//	LL i,b;
//	for(i=h[a];i;i=tu[i].b){
//		b=tu[i].b;
//		if(b==p) continue;
//		dfsa(b,a);
//	}
//}
int main(){//Ê÷ÐÎdp 
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&T);
	while(T--){
		scanf("%lld%lld",&n,&m);
		for(i=1;i<=n;i++){
			h[i]=f[i]=g[i]=t[i]=d[i]=0;
		}
		for(k=ans=0,i=2;i<=n;i++){
			scanf("%lld",&p);
			cun(p,i);
		}
		dfs(1,0);
		printf("%lld\n",ans);
	}
	return 0;
}
