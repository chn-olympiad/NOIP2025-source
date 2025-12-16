#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 1e4 + 5,M = 1 << 20;
struct edge{
	int nxt,to;
}e[N];
int t,n,m,dp[M][20],head[N],tot,lst[N],ans,val[N];
void add(int u,int v){
	e[tot].to = v,e[tot].nxt = head[u],head[u] = tot ++;
}
vector <int> son[N];
void getson(int u){
	son[u].push_back(u);
	for(int i=head[u];i!=-1;i=e[i].nxt){
		getson(e[i].to);
		for(int j=0;j<son[e[i].to].size();j++)
		    son[u].push_back(son[e[i].to][j]);
	}
}
void dfs(int x){
	if(x == n + 1){
		int tmp = 0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++) val[j] = 0;
			for(int j=0;j<son[i].size();j++) val[lst[son[i][j]]] = 1;
			for(int j=0;j<n;j++)
			    if(!val[j]){
			    	tmp += j; break;
				}
		}
		ans = max(ans,tmp);
		return;
	}
	for(int i=0;i<n;i++){
		lst[x] = i;
		dfs(x + 1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t --){
		ans = 0;
		memset(head,-1,sizeof head);
		tot = 0;
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			int x; scanf("%lld",&x);
			add(x,i);
		}
		getson(1);
		dfs(1);
		printf("%lld\n",ans);
		for(int i=1;i<=n;i++) son[i].clear();
	}
	return 0;
}
