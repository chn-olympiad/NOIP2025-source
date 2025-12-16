#include<bits/stdc++.h>
using namespace std;
#define maxn 100010
int ans=0;
struct node{
	int val,sta;
};
vector<int> g[maxn];
int t,n,val[maxn],b[maxn],tsize[maxn],h;
node check(int u){
	int cnt=0,now=1<<(b[u]-1);
	for(int i=0;i<g[u].size();i++){
		int v=g[u][i];
		node p=check(v);
		now|=p.sta;
		cnt+=p.val;
	}	
	int y=now;
	while(y&1){
		cnt++;
		y>>=1;
	}
	node res;
	res.val=cnt;
	res.sta=now;
	return res;
}
void dfs(int u){

	if(u==n+1){
		ans=max(ans,check(1).val);
		//cout<<ans<<'\n';
		return;
	}
	for(int i=1;i<=n;i++){
		b[u]=i;
		dfs(u+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	cin>>t;
	while(t--){
		memset(tsize,0,sizeof tsize);
		memset(b,0,sizeof b);
	
		ans=0;
		cin>>n>>h;	
		for(int i=1;i<=n;i++){
			g[i].clear();
		}
		for(int i=2;i<=n;i++){
			int u;
			cin>>u;
			g[u].push_back(i);
		}
		dfs(1);
		cout<<ans<<'\n';
	}
	return 0;
}


