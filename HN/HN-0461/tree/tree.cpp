#include <bits/stdc++.h>
using namespace std;
const int N=8e3+10;
int t,sum,ans;
int n,m;
int vis[N];
int a[N];
int h[N],e[N*2],ne[N*2],idx;
void add(int a,int b){
	e[idx]=b;
	ne[idx]=h[a];
	h[a]=idx;
}
void bfs(int x){
	sum=0;
	memset(vis,0,sizeof vis);
	queue<int> q;
	q.push(x);
	map<int, int> mp;
	mp.clear();
	while(q.size()){
		int u = q.front();
		q.pop();
		for(int i=h[u];i!=-1;i=ne[i]){
			int v=e[i];
			if(vis[v]){
				continue;
			}
			mp[a[v]]++;
			q.push(v);
		}
	}
	int mx=0;
	for(int i=0;i<=n+1;i++){
		if(mp[i]==0){
			mx=i;
			break;
		}
	}
	sum+=mx;
}
void dfs(int x){
	if(x>n){
		for(int i=1;i<=n;i++){
			bfs(i);
		}
		ans = max(ans,sum);
		return ;
	}
	for(int i=0;i<=n;i++){
		a[x]=i;
		dfs(x+1);
	}
}
int main(){
	freopen("tree.in", "r", stdin);
	freopen("tree.out", "w", stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		ans=0;
		memset(h,-1,sizeof h);
		memset(e,0,sizeof e);
		memset(ne,0,sizeof ne);
		idx=0;
		int nn = n;
		int id = 2;
		while(nn--){
			int x;
			cin>>x;
			add(x,id);
			add(id,x);
			id++;
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}
