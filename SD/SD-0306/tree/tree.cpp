#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=8010;
vector<int> son[N],layer[N];
int t;
int n,m;
int ans;
struct E{
	int to,nxt;
}edge[N];
int head[N],cnt;
void add(int x,int y){
	cnt++;
	edge[cnt].to=y;
	edge[cnt].nxt=head[x];
	head[x]=cnt;
}
int fa[N];
int val[N];
bool tong[N];
void calc(){
	int sum=0;
	for(int i=1;i<=n;i++){
		for(int j=0;j<=n;j++){
			tong[j]=0;
		}
		for(auto u:son[i]){
			tong[val[u]]=1;
		}
		for(int j=0;j<=n;j++){
			if(!tong[j]){
				sum+=j;
				break;
			}
		}
	}
	
//	if(sum>ans){
//		for(int i=1;i<=n;i++){
//			cout<<val[i]<<' ';
//		}
//		cout<<':'<<sum<<endl;
//	}
	
	ans=max(ans,sum);
}
void dfs(int u){
	if(u==n+1){
		calc();
		return ;
	}
	for(int i=0;i<n;i++){
		val[u]=i;
		dfs(u+1);
	}
}
int dep[N],siz[N],depmx;
void init(int u){
	dep[u]=dep[fa[u]]+1;
	siz[u]=1;
	depmx=max(depmx,dep[u]-1);
	layer[dep[u]-1].push_back(u);
	son[u].push_back(u);
	for(int i=head[u];i;i=edge[i].nxt){
		int v=edge[i].to;
		init(v);
		siz[u]+=siz[v];
		for(auto x:son[v]){
			son[u].push_back(x);
		}
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>t;
	while(t--){
		ans=0;
		depmx=0;
		cin>>n>>m;
		cnt=0;
		for(int i=1;i<=n;i++){
			head[i]=0;
			son[i].clear();
		}
		for(int i=0;i<=m;i++){
			layer[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			add(fa[i],i);
		}
		init(1);
		
//		for(int i=1;i<=n;i++){
//			for(auto u:son[i]){
//				cout<<u<<' ';
//			}
//			cout<<endl;
//		}
//		cout<<endl;
		
		if(n<=9){
			dfs(1);
			cout<<ans<<endl;
			continue;
		}
		if(depmx==1){
			cout<<n+1<<endl;
			continue;
		}
		else if(depmx==2){
			for(auto u:layer[1]){
				ans+=siz[u]+1;
				if(!head[u]){
					ans--;
				}
			}
			depmx=0;
			for(int i=head[1];i;i=edge[i].nxt){
				int v=edge[i].to;
				depmx=max(depmx,siz[v]+1);
			}
			ans+=depmx;
			cout<<ans<<endl;
			continue; 
		}
	}
	return 0;
}
