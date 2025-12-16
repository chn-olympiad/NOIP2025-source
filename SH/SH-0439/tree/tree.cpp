#include<bits/stdc++.h>
using namespace std;
const int N=8e3+5;
int T,t,n,m,v[N],ans,st[N];
vector<int> edge[N];
int dfs2(int t,int fa){
	st[v[t]]=true;
	int res=0;
	for(int i=0,e;i<edge[t].size();i++){
		e=edge[t][i];
        res+=dfs2(e,t);
	}
	for(int i=0;i<=n;i++){
		if(!st[i]){
			res+=i;break;
		}
	}
	return res;
}
void dfs(int t){
	if(t>n){
		for(int i=0;i<=n;i++) st[i]=0;
		ans=max(ans,dfs2(1,0));
		return ;
	}
	for(int i=0;i<=n;i++){
		v[t]=i;
		dfs(t+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--){
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++) edge[i].clear();
		for(int i=2;i<=n;i++){
			scanf("%d",&t);
			edge[t].push_back(i);
		}
		dfs(1);
		printf("%d\n",ans);
	}
	return 0;
}
