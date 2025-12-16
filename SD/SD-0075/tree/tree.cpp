#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
const int N=8100;
int t,n,m;
int p[N];
int now[N],vis[N];
long long ans;
vector<int> e[N];
void dfs2(int idx){
	vis[now[idx]]=1;
	for(auto y : e[idx]){
		dfs2(y);
	}return;
}
void dfs(int idx){
	if(idx>n){
		long long noww=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n+1;j++) vis[j]=0;
			dfs2(i);
			for(int j=0;j<=n+1;j++){
				if(vis[j]==0){
					noww+=j;
					break;
				}
			}
		}
		ans=max(ans,noww);
		return;
	}
	for(int i=0;i<=n;i++){
		now[idx]=i;
		dfs(idx+1);
	}return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&t);
	while(t--){
		scanf("%d%d",&n,&m);
		ans=0;
		for(int i=1;i<=n;i++){
			while(e[i].size()) e[i].pop_back();
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			e[p[i]].push_back(i);
		}
		dfs(1);
		printf("%lld\n",ans);
	}
	return 0;
}
