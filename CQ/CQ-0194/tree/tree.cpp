#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int N=1e5+5;
int T,n,m,tot,ans;
int h[N],d[N],siz[N],num[N];
struct edge{
	int to,nxt;
}e[N<<2];
inline void add(int x,int y){
	e[++tot]={y,h[x]},h[x]=tot;
	return;
}
inline void dfs(int u,int p,int dep){
	d[u]=dep;
	for(int i=h[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==p)continue;
		siz[u]++;
		dfs(v,u,dep+1);
	}
	return;
}
inline void dfs2(int u,int p){
	int fl=0,cnt=0;
	for(int i=h[u];i;i=e[i].nxt){
		int v=e[i].to;
		if(v==p)continue;
		if(!siz[v])num[v]=1,cnt++;
		else{
			fl=1;
			dfs2(v,u);
		}
		num[u]=max(num[u],num[v]);
	}
	if(!fl)num[u]=siz[u]+1,ans++;
	else num[u]++,ans+=cnt;
	ans+=num[u];
	return;
}
inline void solve(){
	cin>>n>>m;tot=ans=0;
	for(int i=2;i<=n;i++){
		int x;
		cin>>x;
		add(x,i),add(i,x);
	}
	dfs(1,0,0);	
	dfs2(1,0);
//	for(int i=1;i<=n;i++)cout<<num[i]<<' ';
//	cout<<endl;
	cout<<ans<<endl;
	for(int i=1;i<=n;i++){
		e[i]={0,0};
		siz[i]=d[i]=h[i]=0;
	}
	return;
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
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
