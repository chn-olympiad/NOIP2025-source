#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=8004;
ll t,n,m,res,ans,a[N],s[N],siz[N];
ll tot,head[N];
struct Edge{
	ll to,nxt;
}e[N];
void add_edge(ll u,ll v){
	e[++tot].to=v;
	e[tot].nxt=head[u];
	head[u]=tot;
}
vector<ll> dfs1(ll u){
	bool vis[N];
	for(int i=0;i<=n;i++){
		vis[i]=false;
	}
	vis[a[u]]=true;
	for(int i=head[u];i;i=e[i].nxt){
		ll v=e[i].to;
		vector<ll> tmp=dfs1(v);
		for(int j=0;j<tmp.size();j++){
			vis[tmp[j]]=true;
		}
	}
	for(int i=0;i<=n;i++){
		if(!vis[i]){
			res+=i;
			break;
		}
	}
	vector<ll> nxt;
	for(int i=0;i<=n;i++){
		if(vis[i]){
			nxt.push_back(i);
		}
	}
	return nxt;
}
void dfs2(ll cur){
	if(!cur){
		res=0;
		dfs1(1);
		ans=max(ans,res);
		return;
	}
	for(int i=a[s[cur]];i<=n;i++){
		a[cur]=i;
		dfs2(cur-1);
	}
}
void dfs3(ll u,ll dep){
	siz[u]=1;
	if(dep==2){
		return;
	}
	ll maxn=0;
	for(int i=head[u];i;i=e[i].nxt){
		ll v=e[i].to;
		dfs3(v,dep+1);
		siz[u]++;
		maxn=max(maxn,siz[v]);
	}
	if(dep==1){
		ans+=siz[u]+(maxn!=0);
	}else{
		ans+=maxn+1;
	}
}
void init(){
	tot=ans=0;
	for(int i=1;i<=n;i++){
		head[i]=0;
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--){
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++){
			ll p;
			cin>>p;
			s[p]=i;
			add_edge(p,i);
		}
		ans=0;
		if(n<=7){
			dfs2(n);
			cout<<ans<<'\n';
		}else{
			dfs3(1,0);
			cout<<ans<<'\n';
		}
	}
	return 0;
}
