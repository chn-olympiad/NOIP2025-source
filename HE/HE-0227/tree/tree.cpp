#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int N=8001;
int T,n,m,fa[N],siz[N],dep[N],maxd,ans,maxsiz,f[N][N],S,pl[N],vis[N];
vector<int>e[N],son;
int dfs(int u){
	if(!fa[u])
		dep[u]=0;
	else
		dep[u]=dep[fa[u]]+1;
	maxd=max(maxd,dep[u]),
	siz[u]=1;
	for(auto v:e[u]){
		if(v==fa[u])
			continue;
		siz[u]+=dfs(v);
	}
	return siz[u];
}
void mark(int u){
	vis[pl[u]]=1;
	for(auto v:e[u]){
		if(v==fa[u])
			continue;
		mark(v);
	}
	return;
}
int get_ans(int u){
	int val=0;
	for(auto v:e[u]){
		if(v==fa[u])
			continue;
		val+=get_ans(v);
	}
	for(int i=0;i<=n;i++)
		vis[i]=0;
	for(auto v:e[u]){
		if(v==fa[u])
			continue;
		mark(v);
	}
	vis[pl[u]]=1;
	for(int i=0;i<=n;i++){
		if(!vis[i])
			return val+=i;
	}
}
void dfs_(int st){
	if(st>n){
		ans=max(ans,get_ans(1));
		return;
	}
	for(int i=0;i<n;i++){
		pl[st]=i;
		dfs_(st+1);
	}
	return;
}
void dp(int u){
	for(auto v:e[u]){
		if(v==fa[u])
			continue;
		dp(v);
	}
	son.clear();
	for(auto v:e[u]){
		if(v==fa[u])
			continue;
		son.push_back(v);
	}
	if(son.empty()){
		f[u][0]=1;
		return;
	}
	int maxv=0,numb;
	for(auto v:son){
		if((S>>(v-1))&1);
		else{
			int val=0;
			for(int i=0;i<siz[v];i++)
				val=max(val,f[v][i]);
			ans+=val;
		}
		numb+=siz[v];
		maxv=max(maxv,f[v][siz[v]-1]);
	}
	return;
}
void Main(){
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		e[i].clear();
	ans=maxsiz=maxd=0;
	for(int i=2,fath;i<=n;i++){
		cin>>fath;
		fa[i]=fath;
		e[fath].push_back(i),e[i].push_back(fath);
	}
	if(n<=7){
		dfs(1);
		cout<<ans<<'\n';
		return;
	}
	if(m==1){
		cout<<n+1<<'\n';
		return;
	}
	dfs(1);
	if(maxd==1){
		cout<<n+1<<'\n';
		return;
	}
	for(auto v:e[1]){
		if(siz[v]==1)
			ans++;
		else
			ans+=siz[v]+1;
		maxsiz=max(maxsiz,siz[v]);
	}
	ans+=maxsiz+1;
	cout<<ans<<'\n';
	return;
	return;
}
signed main(){
	freopen("tree.in","r",stdin),
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(nullptr),cout.tie(nullptr);
	for(cin>>T;T;--T)
		Main();
	return 0;
}
