#include<bits/stdc++.h>
#define int long long
#define rep(i,s,t) for(int i=s;i<=t;i++)
#define rep1(i,s,t) for(int i=s;i<t;i++)
#define frep(i,s,t) for(int i=s;i>=t;i--)
#define frep1(i,s,t) for(int i=s;i>t;i--)
#define set(ai,aa) memset(ai,aa,sizeof(ai))
#define pb push_back
using namespace std;
const int N=8005;
int t,n,m,fa[N],sz[N],di[N],hs[N],top[N],ans=0,a,mx,md[N];
vector<int>vi[N];
void dfss(int x){
	di[x]=di[fa[x]]+1;sz[x]=1;hs[x]=0;md[x]=di[x];
	for(auto v:vi[x]){
		dfss(v),sz[x]+=sz[v];md[x]=max(md[x],md[v]);
		if(md[v]>md[hs[x]]||(md[v]==md[hs[x]]&&sz[v]>sz[hs[x]]))hs[x]=v;
	}
}
void dfs2(int x,int y){
	top[x]=y;
//	cout<<"HI "<<x<<' '<<hs[x]<<" "<<y<<endl;
	if(hs[x])dfs2(hs[x],y);
	for(auto v:vi[x])if(v!=hs[x])dfs2(v,v);
}
void dfs(int x){
	for(auto v:vi[x])dfs(v);
	a=x;mx=0;
	while(a)mx=max(mx,di[a]-di[top[a]]+1),a=fa[a];
//	cout<<"hhh "<<x<<' '<<mx<<endl;
	ans+=mx;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin.tie();cout.tie();
	cin>>t;sz[0]=0;
	while(t--){
		cin>>n>>m;ans=0;
		rep(i,1,n)vi[i].clear();
	//	cout<<"HI\n";
		rep(i,2,n)cin>>fa[i],vi[fa[i]].pb(i);
		dfss(1);
//		cout<<999;
		dfs2(1,1);
		dfs(1);
		cout<<ans<<endl;
	}
	return 0;
}
