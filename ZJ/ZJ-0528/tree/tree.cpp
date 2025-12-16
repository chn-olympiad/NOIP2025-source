#include<bits/stdc++.h>
#define N 805
#define pll pair<int,int>
using namespace std;
int ans,fa[N],su[N],h[N],a[N];
vector<int>e[N];
void hh(int x,int z){
	h[x]=z;
	su[x]=1;
	for(auto y:e[x]){
		hh(y,z+1);
		su[x]+=su[y];
	}
}
void ff(int x){
	a[fa[x]]=a[x]+su[fa[x]]-su[x];
	ans+=a[fa[x]]+1;
	if(fa[x]!=1)ff(fa[x]);
}
pll lca(int x,int y){
	if(fa[x]!=fa[y])return lca(fa[x],fa[y]);
	return {x,y};
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			a[i]=0;
			su[i]=0;
			e[i].clear();
		}
		for(int i=2,x;i<=n;i++){
			scanf("%d",&x);
			fa[i]=x;
			e[x].push_back(i);
		}
		hh(1,1);
		int k=1;
		for(int i=n;i;i--){
			if(h[i]>h[k])k=i;
		}
		for(int i=1;i<=n;i++){
			if(h[i]==h[k]);
			pll lc=lca(i,k);
			if(su[lc.first]>su[lc.second])k=i;
		}
		ans=0;
		ff(k);
		cout<<k<<"\n";
		for(int i=1;i<=n;i++){
			printf("(%d,%d)\n",i,a[i]);
		}
		cout<<ans<<"\n";
//		if(t==0){
//			for(int i=1;i<=n;i++){
//				cout<<i<<": ";
//				for(auto x:e[i])cout<<x<<" ";
//				cout<<"\n";
//			}
//			for(int i=1;i<=n;i++)cout<<i<<":"<<h[i]<<"\n";
//		}
	}
}