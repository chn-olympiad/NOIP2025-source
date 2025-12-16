#include<bits/stdc++.h>
#define int long long
#define mk(a,b) make_pair(a,b)
using namespace std;
const int N=8e3+10;
int n,ans,m;
vector<int> e[N];
int dep[N],fa[N];
int val[N],d[N][N];
priority_queue<pair<int,int> > q;
void dfs(int u){
	val[u]=0;
	for(int v:e[u]){
		dep[v]=dep[u]+1;
		fa[v]=u;
//		cerr<<u<<" -> "<<v<<"\n";
		dfs(v);
		val[u]=max(val[u],val[v]+1);
		for(int i=0;i<=n;++i)
			d[u][i]+=d[v][i];
	}
	d[u][val[u]]++;
	ans+=val[u]+1;
}
void solve(){
	cin>>n>>m;
	ans=0;
	while(!q.empty()) q.pop();
	for(int i=1;i<=n;++i) e[i].clear(),val[i]=dep[i]=fa[i]=0;
	for(int i=0;i<=n;++i)
		for(int j=0;j<=n;++j)
			d[i][j]=0;
	for(int i=2;i<=n;++i){
		int x;
		cin>>x;
		e[x].push_back(i);
	}
	dep[1]=0;
	fa[1]=1;
	dfs(1);
//	for(int i=1;i<=n;++i) cerr<<val[i]<<" "; cerr<<"\n";
//	cerr<<ans<<"!\n";
	for(int i=1;i<=n;++i){
		q.push(mk(dep[i],i));
	}
	while(!q.empty()){
		int u=q.top().second;
		q.pop();
		int xx=val[u];
		int tmp=0,cur=val[fa[u]];
		int o=u;
		tmp--;
		if(d[fa[o]][val[u]]==1) continue;
		while(fa[o]!=o){
			int F=fa[o];
//			if(d[F]-f==0) tmp-=val[F]+1;
			if(cur==val[F]){
				cur++;
				tmp++;
			}
			o=fa[o];
		}
//		cerr<<u<<" "<<tmp<<"\n";
		if(tmp>0){
			ans+=tmp;
			val[u]++;
			int o=u,cur=val[u];
			d[u][xx]--;
			while(fa[o]!=o){
				int F=fa[o];
				if(val[F]==val[o]){
					val[F]++;
				}
				d[F][xx]--;
				o=fa[o];
			}
		}
	}
//	for(int i=1;i<=n;++i) cerr<<val[i]<<" "; cerr<<"\n";
	cout<<ans<<"\n";
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int T;
	cin>>T;
	while(T--) solve();
	
	return 0;
}
/*

1
5 2
1 1 2 2

1
7 2
1 1 2 2 2 3



*/
