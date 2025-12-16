#include<bits/stdc++.h>
using namespace std;

const int N=1e5,M=1e3;
int t,n,m;
int tot[N],ans[N],fa[N],res[N],edge[N][M];

int dfs(int now){
	int cnt=0;
	for(int i=1;i<=tot[now];i++){
		if(tot[edge[now][i]]==0){
			ans[edge[now][i]]=cnt;
			if(cnt==0){
				res[edge[now][i]]=cnt+1;
			}
			cnt++;
			ans[now]=max(ans[now],ans[edge[now][i]]);
		}
		else{
			ans[now]=max(ans[now],dfs(edge[now][i]));
		}
	}
	ans[now]++;
	res[now]=ans[now]+1;
	return ans[now];
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	scanf("%d",&t);
	while(t--){
		int cnt=0;
		memset(tot,0,sizeof(tot));
		memset(ans,0,sizeof(ans));
		memset(fa,0,sizeof(fa));
		memset(res,0,sizeof(res));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			edge[fa[i]][++tot[fa[i]]]=i;
		}
		ans[1]=dfs(1);
		for(int i=1;i<=n;i++){
			cnt+=res[i];
		}
		printf("%d\n",cnt);
	}
	return 0;
}
