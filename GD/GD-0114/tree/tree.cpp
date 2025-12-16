#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8003;
int T,n,m,a[N],dfn[N],fid[N],siz[N],t[N],S[N],dcnt,ans;
vector<int> G[N];
void dfs1(int x){
	dfn[x]=++dcnt,fid[dcnt]=x,siz[x]=1;
	for(int v:G[x]) dfs1(v),siz[x]+=siz[v];
}
void work(){
	dcnt=0,dfs1(1);
	int sum=0;
	for(int i=1;i<=n;i++){
		S[i]=0;
		for(int j=dfn[i];j<dfn[i]+siz[i];j++) t[a[fid[j]]]++;
		while(t[S[i]]) S[i]++;
		for(int j=dfn[i];j<dfn[i]+siz[i];j++) t[a[fid[j]]]--;
		sum+=S[i];
	}
	ans=max(ans,sum);
}
void dfs(int x){
	if(x==n+1) return work();
	for(int i=0;i<n;i++) a[x]=i,dfs(x+1);
}
void solve(){
	scanf("%d%d",&n,&m);
	for(int i=2,f;i<=n;i++) scanf("%d",&f),G[f].push_back(i);
	if(m==2){
		dfs1(1);
		ll sum=0,mx=0;
		for(int v:G[1]) if(G[v].size()) sum+=siz[v]+1,mx=max(mx,siz[v]+1ll);
		for(int v:G[1]) if(!G[v].size()) sum++;
		printf("%lld\n",sum+mx);
	}else{
		ans=0;dfs(1);
		printf("%d\n",ans);
	}
	for(int i=1;i<=n;i++) G[i].clear();
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--) solve();
	return 0;
}

