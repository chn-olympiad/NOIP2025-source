#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=8003;
struct p{
	int to,nxt;
}edge[maxn];
int head[maxn],tot;
inline void add(int u,int fa){
	edge[++tot].nxt=head[u];
	edge[tot].to=fa;
	head[u]=tot;
}
int siz[maxn],belong[maxn],son[maxn];
void dfs(int now){
	son[now]=1;
	bool flag=0;
	for(int i=head[now];i;i=edge[i].nxt){
		int e=edge[i].to;
		dfs(e);
		flag=1;
		siz[now]+=siz[e];
		son[now]+=son[e];
		belong[e]=belong[now];
	}
	if(flag==0){
		siz[now]=1;
	}
}
int t;
int n,m;
int p[maxn];
int c[maxn];
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%lld",&t);
	while(t--){
		scanf("%lld%lld",&n,&m);
		for(int i=2;i<=n;i++){
			int pp;
			scanf("%lld",&pp);
			add(pp,i);
		}
		if(m==1){
			cout<<n+1<<endl;
			break;
		}
		for(int i=1;i<=n;i++){
			belong[i]=i;
		}
		dfs(1);
		for(int i=1;i<=n;i++){
			if(siz[i]==1){
				p[i]=c[belong[i]];
				c[belong[i]]++;
			}
			else{
				p[i]=siz[i];
			}
		}
		int ans=0;
		for(int i=1;i<=n;i++){
			 if(siz[i]!=1&&son[i]!=1){
			 	ans+=p[i]+1;
			 }
			 if(p[i]==0) ans++;
		}
		cout<<ans;
	}
}
