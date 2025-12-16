#include <bits/stdc++.h>
using namespace std;
const int N=80010;
int t,n,hd[N],ver[2*N],nxt[2*N],dfn[N],s[N],idx,mk[N],ans,a[N],m,f[N];
void add(int u,int v){
	ver[++idx]=v;
	nxt[idx]=hd[u];
	hd[u]=idx;
}
void dfs(int p){
	if(p>n){
		int sum=0;
		for(int i=1;i<=n;i++){
			for(int j=dfn[i];j<dfn[i]+s[i];j++) mk[a[j]]=1;
			for(int j=0;j<=n;j++){
				if(!mk[j]){
					sum+=j;
					break;
				}
			}
		}
		ans=max(ans,sum);
		return; 
	}
	for(int i=0;i<=n;i++) a[p]=i,dfs(p+1);
}
void solve(int p){
	s[p]=1,dfn[p]=++idx;
	for(int i=hd[p];i;i=nxt[i]){
		int v=ver[i];
		dfs(v);
		s[p]+=s[v];
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--){
		idx=0;
		for(int i=1;i<=n;i++) hd[i]=dfn[i]=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>f[i];
			add(f[i],i);
		} 
		idx=0;
		solve(1);
		dfs(1);
		cout<<ans<<"\n";
	} 
	return 0;
}

