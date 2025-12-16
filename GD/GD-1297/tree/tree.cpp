#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int n,m;
int head[N],cnt;
struct node{
	int v,nxt;
}e[N<<1];
void add(int u,int v){
	e[++cnt]={v,head[u]};
	head[u]=cnt;
}
int f[N];
int ans;
void dfs(int u){
	if(!head[u]) return;
	int res=0,mx=0;
	for(int i=head[u];i;i=e[i].nxt){
		int v=e[i].v;
		dfs(v);
		if(!f[v]){
			res++;
		}else{
			mx=max(mx,f[v]);
		}
	}
	if(res) ans++;
	f[u]=mx+res;
	ans+=f[u]+1;
}
int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	int _;
	cin>>_;
	while(_--){
		cin>>n>>m;
		cnt=0;
		ans=0;
		for(int i=1;i<=n;i++) head[i]=0;
		for(int i=2;i<=n;i++){
			int fa;
			cin>>fa;
			add(fa,i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
