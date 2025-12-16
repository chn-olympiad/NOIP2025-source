//求保佑，不要卡常/kel
#include<bits/stdc++.h>
using namespace std;
//shupou sum max lianchang
int fa[8005],sz[8005],dep[8005],md[8005];
//2<=n<=8000,1<=m<=min(n-1,800)
//1<=fa[i]<=i-1 forall i>=2
int f[8005],h[8005];
vector<int>g[8005];
int bg[8005],en[8005],gb[8005],tot=0;
void dfs1(int x){
	sz[x]=1;bg[x]=en[x]=++tot;gb[bg[x]]=x;md[x]=0;
	for(auto cu:g[x]){
		dep[cu]=dep[x]+1;
		dfs1(cu);md[x]=max(md[x],md[cu]+1);
		en[x]=en[cu];sz[x]+=sz[cu];
	}
}
int h1[8005],h2[8005];
int p[8005],he[8005],ez[8005];
int n,m,c[8005];
void add(int x,int s){
	while(x<=n)c[x]+=s,x+=x&-x;
}
int query(int x){
	int ans=0;
	while(x)ans+=c[x],x-=x&-x;
	return ans;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;++i)g[i].clear(),ez[i]=0;
		fa[1]=0;
		for(int i=2;i<=n;++i){
			scanf("%d",&fa[i]);
			g[fa[i]].emplace_back(i);++ez[fa[i]];
		}
		tot=0;dep[1]=0;dfs1(1);
		for(int i=1;i<=n;++i)f[i]=h[i]=sz[i]*m;
		for(int i=1;i<=n;++i)p[i]=i;
		sort(p+1,p+n+1,[&](int x,int y){
			if(dep[x]==dep[y])return bg[x]>bg[y];
			return dep[x]>dep[y];
		});
		for(int d=m-1;d>=0;--d){
			for(int i=1;i<=n;++i)f[i]=sz[i]*d,c[i]=0;
			int L=1;
			for(int ii=1;ii<=n;++ii){
				int i=p[ii],hh=0;
				for(auto cu:g[i])hh+=f[cu];
				for(auto cu:g[i])if(dep[cu]+md[cu]>=d+1){
					int pp=hh-f[cu];
					add(bg[cu],pp);
					add(en[cu]+1,-pp);
				}
				if(md[i]<=d)continue;
				while(L<=n){
					int j=p[L];
					if(dep[j]-dep[i]!=d+1||!(bg[j]>=bg[i]&&bg[j]<=en[i]))break;
					/*
					if(!ez[j]){
						
					}else{
						int z=g[j][0];
						he[j]=he[z]-pp[z]+pp[];
					}
					*/
					he[j]=query(bg[j]);++L;
					f[i]=max(f[i],h[j]+he[j]+(d+1)*d);
				}
				/*
				for(int x=bg[i];x<=en[i];++x){
					int j=gb[x];
					if(dep[j]-dep[i]!=d+1)continue;
					int he=0,y=j;
					while(y!=i)he+=p[y],y=fa[y];
					f[i]=max(f[i],h[j]+he+(d+1)*d);
				}
				*/
			}
			for(int i=n;i>=2;--i)h1[fa[i]]+=f[i],h2[fa[i]]=max(h2[fa[i]],h[i]-f[i]);
			for(int i=1;i<=n;++i)h[i]=d+h1[i]+h2[i],h1[i]=h2[i]=0;
		}
		int ans=n+h[1];
		printf("%d\n",ans);
	}
	return 0;
}
