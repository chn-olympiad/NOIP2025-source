#include<bits/stdc++.h>
using namespace std;
const int N=1e4+10;
vector<int> e[N],g[N];
int in[N],out[N],dis[N];
bool vis[N];
int T,n,m,ans;
void dfs(){
	dis[1]=0;
	queue<int> q;
	q.push(1);
	while(!q.empty()){
		int u=q.front(); q.pop();
		for(auto v: e[u]){
			dis[v]=dis[u]+1;
			q.push(v);
		}
	}
}
void fun(int k){
	int cnt=0;
	queue<int> q;
	q.push(k);
	vis[k]=1;
	while(!q.empty()){
		int x=q.front(); q.pop();
		vis[x]=1;
		ans+=cnt+1;
		for(auto i: g[x]){
			if(vis[i]) continue;
			if(cnt==0&&out[i]>1){
				cnt=out[i];
				for(auto j: e[i]) vis[j]=1;
			}else cnt++;
			q.push(i);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>T;
	while(T--){
		cin>>n>>m;
		memset(in,0,sizeof in);
		memset(out,0,sizeof out);
		memset(dis,0,sizeof dis);
		memset(vis,0,sizeof vis);
		for(int i=1;i<=n;i++) e[i].clear(),g[i].clear();
		for(int i=2;i<=n;i++){
			int x; cin>>x;
			e[x].push_back(i);
			g[i].push_back(x);
			in[i]++; out[x]++;
		}
		dfs();
		int ma=0;
		for(int i=1;i<=n;i++) ma=max(ma,dis[i]);
		ans=0;
		for(int i=1;i<=n;i++){
			if(dis[i]==ma){
				fun(i); break;
			}
		}
		for(int i=1;i<=n;i++){
			if(out[i]==0&&!vis[i]){
				fun(i);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
