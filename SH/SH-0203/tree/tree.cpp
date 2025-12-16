#include<bits/stdc++.h>
using namespace std;
long long dp[8005][8005],mxdpj[8005];
int n,m;
int fa[8005],chi[8005];
vector<int> edge[8005]; 
void init(){
	memset(dp,0,sizeof(dp));
	memset(mxdpj,0,sizeof(mxdpj));
	memset(fa,0,sizeof(fa));
}
void dfs(int u){
	for(int v:edge[u]){
		dfs(v);
		dp[u][0]+=mxdpj[v];
		
	}
	mxdpj[u]=++dp[u][0];
	set<int> st;
	int medp=0x3f3f3f3f,choice=-1;
	for(int i=1;i<=n;i++){
		for(int v:edge[u])if(!st.count(v)){
			if(mxdpj[v]-dp[v][i]<medp){
				medp=mxdpj[v]-dp[v][i];
				choice=v;
			}
		}
		st.insert(choice);
		dp[u][i]=dp[u][0]-medp+i+1;
		mxdpj[u]=max(mxdpj[u],dp[u][i]);
	}
	return;
}
void run(){
	cin>>n>>m;
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		edge[fa[i]].push_back(i);
	}
	if(m==2){
		cout<<n+1<<'\n';
		return;
	}
	dfs(1);
	cout<<mxdpj[1]<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int t;
	cin>>t;
	while(t--){
		init();
		run();
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

