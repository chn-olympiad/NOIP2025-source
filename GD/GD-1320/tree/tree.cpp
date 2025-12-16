#include<bits/stdc++.h>
using namespace std;
int a[8010],p[8010],n,m,ans;
vector<int> G[8010];
set<int> st[8010];
void dfs2(int x,int fa){
	st[x].insert(a[x]);
	for(int y:G[x]){
		if(y==fa)continue;
		dfs2(y,x);
		for(int i:st[y])st[x].insert(i);
	}
}
void dfs(int now){
	if(now>n){
		for(int i=1;i<=n;i++)st[i].clear();
		dfs2(1,0);
		int sum=0;
		for(int i=1;i<=n;i++){
			int lst=-1,ret=-1;
			for(int j:st[i]){
				if(lst+1!=j){
					ret=lst+1;
					break;
				}else lst++;
			}
			if(ret==-1)ret=++lst;
			sum+=ret;
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<=n;i++){
		a[now]=i;
		dfs(now+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _;
	scanf("%d",&_);
	while(_--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++)G[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%d",&p[i]);
			G[i].push_back(p[i]);
			G[p[i]].push_back(i);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
