#include<bits/stdc++.h>
using namespace std;
int f[10005],fa[10005];
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		scanf("%d%d",&n,&m);
		int maxx=0,ans=0;
		for(int i=2;i<=n;i++){
			int o;
			scanf("%d",&o);
			fa[i]=o;
			f[o]++;
		}
		for(int i=2;i<=n;i++)
			maxx=max(maxx,f[i]),ans+=f[i]*(f[i]-1)/2;
		ans+=maxx+1;
		printf("%d\n",ans);
	}
	return 0;
}
