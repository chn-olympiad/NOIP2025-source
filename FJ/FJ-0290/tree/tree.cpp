#include <cstdio>
#include <vector>
using namespace std;
int fa[8005],z[8005];
vector<int> son[8005];
int ans=0;
void dfs(int now){
	if(son[now].size()==0){
		z[now]=1;
		return;
	}
	for(int i=0;i<son[now].size();i++){
		int to=son[now][i];
		dfs(to);
		z[now]+=z[to];
	}
	ans+=z[now];
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	scanf("%d",&t);
	while(t--){
		int n,m;
		ans=0;
		scanf("%d%d",&n,&m);
		for(int i=1;i<=n;i++){
			z[i]=0;
			son[i].clear();
		}
		for(int i=2;i<=n;i++){
			scanf("%d",&fa[i]);
			son[fa[i]].push_back(i);
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			if(z[i]!=1){
				ans+=z[i]+1;
			}
		}
		printf("%d",ans);
	}
	return 0;
}
