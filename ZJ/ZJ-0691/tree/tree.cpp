#include<bits/stdc++.h>
using namespace std;
#define int long long
int p[10005],n,m,ans;
int mv[10005],mex[10005];
int siz[10005];
int dep[10005];
vector<int> son[10005];
void pre_dfs(int now){
	siz[now]=1;
	for(int i=0;i<son[now].size();i++){
		pre_dfs(son[now][i]);
		siz[now]+=siz[son[now][i]];
	}
}
void burning_dfs(int now){
	int maxn=0,hson=-1;
	for(int i=0;i<son[now].size();i++)if(siz[son[now][i]]>maxn)hson=son[now][i],maxn=siz[son[now][i]];
	if(hson!=-1)burning_dfs(hson);
	ans+=siz[now];
}
void common_dfs(int now){
	int maxn=0,hson=-1;
	for(int i=0;i<son[now].size();i++)if(siz[son[now][i]]>maxn)hson=son[now][i],maxn=siz[son[now][i]];
	if(hson!=-1)burning_dfs(hson);
	for(int i=0;i<son[now].size();i++)if(son[now][i]!=hson)common_dfs(son[now][i]);
	ans+=(maxn+1);
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%lld",&t);
	while(t--){
		ans=0;
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			scanf("%lld",&p[i]);	
			dep[i]=dep[p[i]]+1;
			son[p[i]].push_back(i);
		}
		pre_dfs(1);
		common_dfs(1);
		int tmp_ans=ans;
		ans=0;
		burning_dfs(1);
		ans=max(ans,tmp_ans);
		for(int i=1;i<=n;i++){
			ans+=mv[i];
//			printf("%d %d\n",is_leaf[i],mv[i]);
		}
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++)son[i].clear();
		for(int i=1;i<=n;i++)mv[i]=0,siz[i]=0;
	}
}
