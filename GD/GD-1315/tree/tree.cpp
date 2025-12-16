#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
vector<int>G[N];
int sum[N],pre[N],cd[N],dep[N],fa[N],siz[N],depmx[N];
void dfs(int x,int xfa){
	for(int y:G[x]){
		dfs(y,x);
		sum[x]=max(sum[x],sum[y]+1);
	}
	if(cd[x]==0){
		sum[x]=pre[xfa];
		pre[xfa]++;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;scanf("%d",&t);
	while(t--){
		memset(cd,0,sizeof(cd));
		memset(pre,0,sizeof(pre));
		memset(sum,0,sizeof(sum));
		memset(G,0,sizeof(G));
		int n,m;scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++){
			int x;scanf("%d",&x);
			G[x].push_back(i);
			cd[x]++;
		}
		dep[0]=-1;
		dfs(1,0);
		int ans=0;
		for(int i=1;i<=n;i++){
			if(cd[i]==0){
				if(sum[i]==0)ans++;
			}
			else ans+=sum[i]+1;
		}
		printf("%d\n",ans);
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
