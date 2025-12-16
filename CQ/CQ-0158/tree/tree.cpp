#include<bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define pb(x) push_back(x)
#define maxn 10005
vector<int> G[maxn];
int c,T,n,m,mx[maxn],val[maxn],siz[maxn],fa[maxn],h[maxn],cnt;
struct node{
	int to,next;
}e[maxn<<2];
void add(int u,int v){
	e[++cnt].to=v;
	e[cnt].next=h[u];
	h[u]=cnt;
}
void dfs(int u,int p){
	for(int i=h[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==p)continue;
		dfs(v,u);
		siz[u]+=siz[v]+1;
	}
	int ct=0,mxx=0;
	for(int i=h[u];i;i=e[i].next){
		int v=e[i].to;
		if(v==p)continue;
		if(siz[v]==0){
			siz[v]=(ct==0);
			ct++;
		}
	}
}
void solve(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		siz[i]=val[i]=mx[i]=0;
		h[i]=0;
	}
	cnt=0;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		add(fa[i],i);
		add(i,fa[i]);
	}
	dfs(1,0);
	int ans=0;
	for(int i=1;i<=n;i++)ans+=siz[i];
	cout<<ans<<endl;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
    int T;
    cin>>T;
    while(T--)solve();
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/
