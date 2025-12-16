#include<bits/stdc++.h>
using namespace std;
vector<int> adj[100010];
int t,n,m,p,w[100010],ans=0,tree[110][110];
int dfs2(int now){
	memset(tree,0,sizeof(tree));
	int res=0;
	//if(w[1]==3&&w[2]==2&&w[3]==0&&w[4]==0&&w[5]==1&&now==1) cout<<adj[1][0]<<endl;
	for(auto x:adj[now]){
		res+=dfs2(x);
		for(int i=0;i<n;i++) tree[now][i]=max(tree[now][i],tree[x][i]);
	}
	tree[now][w[now]]=1;
	for(int i=0;i<n;i++) if(tree[now][i]==0) {res+=i;break;}
	//if(w[1]==3&&w[2]==2&&w[3]==0&&w[4]==0&&w[5]==1) {for(int i=0;i<n;i++) cout<<tree[now][i]<<" "; cout<<endl;}
	return res;
}
void dfs(int step){
	if(step==n+1) {ans=max(ans,dfs2(1));return;}
	for(int i=0;i<n;i++){
		w[step]=i;
		dfs(step+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(tree,0,sizeof(tree));
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>p;
			adj[p].push_back(i);
		}
		dfs(1);
		cout<<ans<<endl;
	}
}
