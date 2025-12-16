#include <bits/stdc++.h>
#define int long long 
using namespace std;
const int N=5e5+5;
int to[N],nxt[N],frt[N],idx,maxn[N],n,m,ans,vis[15][15],c[N],cnt,t[N];
inline void add_edge(int x,int y){
	to[++idx]=y;
	nxt[idx]=frt[x];
	frt[x]=idx;	
}
int dfs(int x){
	maxn[x]=0;
	vector<int>q;
	if(frt[x]==0){
		return 1;	
	}
	for(int i=frt[x];i;i=nxt[i]){
		int j=to[i];
		int f=dfs(j);
		if(f==1){
			q.push_back(j);
		}	
		else{
			maxn[x]=max(maxn[x],maxn[j]+1);	
		}
	}
	for(auto a:q){
		++maxn[x];
		if(maxn[x]==1) ++ans;	
	}
	ans+=maxn[x]+1;
//	cout<<x<<' '<<maxn[x]<<'\n';
	return 0;
}
inline void solve(){
	ans=0;
	for(int i=1;i<=n;++i) frt[i]=0;
	idx=0;
	for(int i=1;i<n;++i){
		int x;
		cin>>x;
		add_edge(x,i+1);
	}
	dfs(1);
	cout<<ans<<'\n';
}
void check(int x){
	if(frt[x]==0){
		vis[x][c[x]]=1;
		return ;
	}
	for(int i=frt[x];i;i=nxt[i]){
		int j=to[i];
		check(j);	
		for(int k=0;k<n;++k){
			vis[x][k]|=vis[j][k];	
		}
	}
	for(int i=0;i<n;++i){
		if(vis[x][i]==0){
			vis[x][i]=1;	
			break ;
		}
	}
}
void dfs2(int x){
	if(x==n+1){
		for(int i=1;i<=n;++i){
			for(int j=0;j<n;++j) vis[i][j]=0;	
		}
		check(1);
		int s=0;
		for(int i=1;i<=n;++i){
			for(int j=0;j<=n;++j){
				if(vis[i][j]==0){
					s+=j;
					break ;
				}
			}
		}
//		for(int i=1;i<=n;++i) cout<<c[i]<<' ';
//		cout<<'\n';
//		cout<<s<<'\n';
		ans=max(ans,s);
		return ;
	}
	for(int i=0;i<n;++i){
		c[x]=i;
		dfs2(x+1);
	}
}
inline void solve2(){
	cnt=0;
	ans=0;
	for(int i=1;i<=n;++i){
		frt[i]=0;
	}
	idx=0;
	for(int i=1;i<n;++i){
		int x;
		cin>>x;
		add_edge(x,i+1);	
	}
	dfs2(1);
	cout<<ans<<'\n';
}	
signed main(){
	freopen("tree.in","r",stdin); 
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m<=2) solve();
		else{
			solve2();	
		}
	}
}
