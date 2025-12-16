#include<bits/stdc++.h>
using namespace std;
const int N=8005;
int n,m,dep[N],a[N],dfn[N],num,rf[N],sz[N],bz[N],td;
vector<int>to[N];
void dfs(int x){
	dfn[x]=++num;
	rf[num]=x;
	sz[x]=1;
	for(int v:to[x]){
		dfs(v);
		sz[x]+=sz[v];
	}
}
int ans=0;
void dg(int x){
	if(x<1){
		int cnt=0;
		for(int i=1;i<=n;i++){
			td++;
			for(int j=i;j<=i+sz[rf[i]]-1;j++){
				bz[a[j]]=td;
			}
			int mex=0;
			while(bz[mex+1]==td)
			mex++;
			cnt+=mex;
		}
		ans=max(ans,cnt);
		return ;
	}
	int bj[15];
	memset(bj,0,sizeof(bj));
	for(int j=x+1;j<=x+sz[rf[x]]-1;j++){
		bj[a[j]]=1;
	}
	for(int i=0;i<=n;i++)
	if(!bj[i]){
		a[x]=i;
		dg(x-1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--){
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)
		to[i].clear();
		for(int i=2;i<=n;i++){
			int x;
			scanf("%d",&x);
			to[x].push_back(i);
		}
		num=ans=0;
		dfs(1);
		dg(n);
		printf("%d\n",ans);
	}
	return 0;
}
