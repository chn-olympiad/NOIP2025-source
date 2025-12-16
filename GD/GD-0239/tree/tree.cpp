#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int MAXN=2e5+5;
ll n,m,t;
int fa[MAXN],dep[MAXN],siz[MAXN];
int maxn[MAXN],cnt[MAXN],maxpos[MAXN];
ll ans=0;
vector<int> g[MAXN];
int vs[20][MAXN];
//void update(int x){
//	if(x==0) return;
//	if(cnt[maxpos[fa[x]]]>cnt[maxpos[x]]) maxpos[x]=maxpos[fa[x]];
//	if(maxn[fa[x]]<=maxn[x]){
//		maxn[fa[x]]=maxn[x];
//		update(fa[x]);
//		cnt[x]=cnt[fa[x]]+1;
//		if(cnt[maxpos[fa[x]]]>cnt[maxpos[x]]) maxpos[x]=maxpos[fa[x]];
//	}
//}
//void dfs(int x){
//	cout<<x<<" start.\n";
//	siz[x]=1;
//	cnt[x]=1;
//	maxpos[x]=x;
//	bool flag=false;
//	int nowfa=fa[x];
//	update(x);
//	for(int v:g[x]){
//		if(v==fa[x]) continue;
//		dep[v]=dep[x]+1;
//		dfs(v);
//		siz[x]+=siz[v];
//		maxn[x]=max(maxn[x],maxn[v]);
//		update(x);
//	}
//	cout<<x<<" "<<cnt[x]<<" "<<cnt[fa[x]]<<" "<<maxn[x]<<" "<<maxn[fa[x]]<<" "<<maxpos[x]<<" "<<cnt[maxpos[x]]<<'\n';
//	if(x==1){
//		ans++;
//		return;
//	}
//	if(maxn[x]>=maxn[maxpos[x]]){
//		maxn[x]++;
//		maxn[maxpos[x]]=maxn[x];
//		ans+=cnt[x];
//	}else if(cnt[maxpos[x]]>=cnt[x]){
//		maxn[maxpos[x]]++;
//		ans+=cnt[maxpos[x]];
//	}
//	update(x);
//	cout<<x<<" is end,now ans="<<ans<<'\n';
//	return;
//}
ll a[MAXN],res;
void dfs2(int x){
	vs[x][a[x]]=1;
	int maxn=0;
	for(int v:g[x]){
		if(v==fa[x]) continue;
		dfs2(v);
		for(int i=0;i<=n;i++){
			vs[x][i]|=vs[v][i];
		}
	}
	for(int i=0;i<=n;i++){
		if(!vs[x][i]){
			res+=i;
			break;
		} 
	}
	return;
}
void dfs(int x){
	if(x==n+1){
		res=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<=n;j++){
				vs[i][j]=0;	
			}
		}
		dfs2(1);
//		cout<<res<<" ";
		ans=max(ans,res);
		return;
	}
	for(int i=0;i<n;i++){
		a[x]=i;
		dfs(x+1);
	}	
	return;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		ans=0;
		maxn[1]=-1;
		fa[1]=0;
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			maxn[i]=-1;
			g[fa[i]].push_back(i);
			g[i].push_back(fa[i]);
		}
		if(m==1){
			cout<<n+1<<'\n';
			continue;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;	
} 
