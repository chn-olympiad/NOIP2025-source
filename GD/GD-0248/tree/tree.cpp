#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int t,n,m,x;
int head[8005];
struct node{
	int val,nxt;
}edge[8005];
int id;
void add(int x,int y){
	edge[++id].val=y;
	edge[id].nxt=head[x];
	head[x]=id;
}
ll dp[8005][8005];
ll mx[8005];
int sz[8005];
void dfs(int x){
	sz[x]=1;
	int maxn=0;
	for(int i=head[x];i!=-1;i=edge[i].nxt){
		int y=edge[i].val;
		dfs(y);
		sz[x]+=sz[y];
		maxn+=mx[x];
	}
	dp[x][0]=1;
	for(int i=head[x];i!=-1;i=edge[i].nxt){
		int y=edge[i].val;
		dp[x][sz[y]+1]=max(dp[x][sz[y]+1],dp[y][sz[y]]+sz[y]+maxn-mx[y]+sz[y]+1);
	}
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin >> t;
	while(t--){
		cin >> n >> m;
		id=0;
		for(int i=1;i<=n;i++){
			head[i]=-1;
		}
		for(int i=2;i<=n;i++){
			cin >> x;
			add(x,i);
		}
		dfs(1);
		cout<<dp[n];
		cout<<"\n";
	}
	return 0;
}
