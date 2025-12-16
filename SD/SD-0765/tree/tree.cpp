#include<bits/stdc++.h>
//#define int long long
using namespace std;
const int N=80003;
vector<int>g[N];
int read(){
	int x=0,f=1;char ch=getchar();
	while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
	while(ch>='0'&&ch<='9')x=x*10+(ch^48),ch=getchar();
	return x*f;
}int write(int x){
	if(x<0)putchar('-'),x=-x;
	if(x>9)write(x/10),putchar(x%10^48);
	else putchar(x^48);
}
int dep[N],ma[N],mx,ans;
int cnt[N][803];
int siz[N],fa[N];
void dfs(int u){
	ma[u]=dep[u];siz[u]=1;
	for(int v:g[u]){
		dep[v]=dep[u]+1;
		cnt[u][dep[v]]++;
		dfs(v);siz[u]+=siz[v];
		ma[u]=max(ma[u],ma[v]);
	}mx=max(mx,ma[u]);
}
void dfs2(int u){
	if(dep[u]==1){
		ans+=g[u].size()-1;
	}else{
		for(int v:g[u])dfs(v);
	}
}
void solve(){
	int n,m;cin>>n>>m;mx=ans=0;
	for(int i=1;i<=n;i++)dep[i]=ma[i]=siz[i]=0;
	for(int i=2,u;i<=n;i++){
		cin>>u;fa[i]=u;
		g[u].push_back(i);
	}dfs(1);
	if(mx==n-1)cout<<(1+n)*n/2;
	else if(mx==1)cout<<n+1;
	else if(mx==2){
//		int x=0;
//		for(int v:g[1])x=max(siz[v],x);
//		ans+=x;ans+=cnt[1][1];
		ans=cnt[1][1]*2+3;
		for(int i=1;i<=n;i++)ans+=dep[i]==2;
		dfs2(1);cout<<ans;
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	int T;cin>>T;
	while(T--){
		solve();cout<<'\n';
		memset(cnt,0,sizeof cnt);
	}
	return 0;
}
