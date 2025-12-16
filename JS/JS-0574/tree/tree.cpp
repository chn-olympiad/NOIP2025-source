#include <bits/stdc++.h>
#define ll long long
#define F(i,l,r) for(ll i=l;i<=r;i++)
using namespace std;
ll rd(){ll x=0,f=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')f=-1;c=getchar();}
	while(isdigit(c))x=x*10+c-'0',c=getchar();
	return x*f;
}
ll T,n,m,fa[8005];//f[155][155][155],g[405][405],h[405][405],b[405][405];
struct dat{ll sz,a[365][365];};
dat operator +(dat a,dat b){
	dat c=a,d=b,e;e.sz=c.sz+d.sz;memset(e.a,0,sizeof e.a);
	F(i,0,c.sz)F(j,1,n)c.a[i][j]=max(c.a[i][j],c.a[i][j-1]);
	F(i,0,d.sz)F(j,1,n)d.a[i][j]=max(d.a[i][j],d.a[i][j-1]);
	F(i,0,c.sz)F(j,0,d.sz)F(k,0,n)
		e.a[i+j][k]=max(e.a[i+j][k],max(a.a[i][k]+d.a[i][k],b.a[i][k]+c.a[i][k]));
	return e;
}
dat cg(dat a){
	dat e=a;
	F(i,0,a.sz)F(j,0,i)F(k,0,n)e.a[i+j][k]=max(e.a[i+j][k],a.a[i][k]+k);
	return e;
}
vector<ll> e[8005];
dat dfs(ll u){//sz[u]=1;
	dat f;f.sz=1;
	memset(f.a,0,sizeof f.a);
//	f[u][0]=1;f[u][1]=0;
	for(ll v:e[u])f=f+dfs(v);
/*		memset(g,0,sizeof g);
		memcpy(h,f[u],sizeof h);memcpy(b,f[v],sizeof b);
		F(i,0,sz[u])F(j,1,n)h[i][j]=max(h[i][j],h[i][j-1]);
		F(i,0,sz[v])F(j,1,n)b[i][j]=max(b[i][j],b[i][j-1]);
		F(i,0,sz[u])F(j,0,sz[v])F(k,0,n)
			g[i+j][k]=max(g[i+j][k],max(f[u][i][],b[l]));
		memcpy(f[u],g,sizeof g);
		sz[u]+=v;*/
	return cg(f);
}
int main(){
	freopen("tree.in","r",stdin);freopen("tree.out","w",stdout);
	T=rd();
	while(T--){n=rd();m=rd();
//		memset(f,0,sizeof f);memset(sz,0,sizeof sz);
		F(i,0,n+2)e[i].clear();
		F(i,2,n)fa[i]=rd(),e[fa[i]].push_back(i);
		dat d=dfs(1);
		ll ans=0;F(i,0,n)F(j,0,n)ans=max(ans,i+d.a[i][j]);
		printf("%lld\n",ans);
	}return 0;
}
