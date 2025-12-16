#include<bits/stdc++.h>
using namespace std;
long long n,m,t,p[8005],h[8005],cnt[8005],res=0;
bool vis[8005];
struct edge{
	long long v,w;
};
vector<edge> g[8008];
struct node{
	int fa;
}a[8008];
void bfs(int s){
	queue<edge> q;
	h[s]=1;
	q.push({s,0});
	while(!q.empty()){
		edge ls=q.front();
		int to=ls.v;
		q.pop();
		vis[to]=1;
		for(int i=0;i<g[to].size();i++){
			if(!vis[g[to][i].v]){
				h[g[to][i].v]=h[to]+1;
				vis[g[to][i].v]=1;
				q.push({g[to][i].v,0});
			}
		}
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p[i],a[i].fa=p[i];	
			g[i].push_back({p[i],0});
			g[p[i]].push_back({i,0});
		}
		bfs(1);
		for(int i=1;i<=n;i++){
			for(int j=i;j<=n;j++)
				if(h[j]>h[i]) cnt[i]++;
		}
		for(int i=1;i<=n;i++) res+=cnt[i];
		cout<<res<<endl;
	} 
	return 0;
}
