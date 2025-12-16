#include<bits/stdc++.h>
using namespace std;
const int N=8007;
int p[N],n,m;
vector<int> G[N];
int siz[N],vis[N];
int col[N];
int res;
int dfs(int u,int fa){
    int mx=0,cnt=0;
    for(auto v:G[u]){
    	if(v==fa) continue;
        if(G[v].size()==1&&G[v][0]==u) col[v]=cnt++;
        else{
            int zmx=dfs(v,u);
            mx=max(mx,zmx+1);
        }
    }
    if(cnt) mx=max(mx,cnt);
    col[u]=mx;
    return mx;
}
bitset<N> op;
int query(bitset<N> op){
	for(int i=0;i<=n;i++) {
		if(!op[i]) return i;
	}
	return n+1;
}
bitset<N> dfs2(int u,int fa,bitset<N> no){
	for(auto v:G[u]){
    	if(v==fa) continue;
		no|=dfs2(v,u,op);
    }
    no[col[u]]=1;
    res+=query(no);
    return no;
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) G[i].clear();
    for(int i=2;i<=n;i++){
        cin>>p[i];
        G[p[i]].push_back(i);
        G[i].push_back(p[i]);
    }
    int ans=0;
    for(int i=1;i<=n;i++){
		dfs(i,0);
    	res=0;
    	for(int j=0;j<=n+1;j++) op[j]=0;
    	dfs2(1,0,op);
    	ans=max(ans,res);
	}
    cout<<ans<<'\n';
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int T;
    cin>>T;
    while(T--) solve();
    return 0;
}
