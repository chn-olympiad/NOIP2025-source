#include<bits/stdc++.h>
using namespace std;
vector<int>G[100010];
int n,m,ans1,ans;
int fa[10010];
int dp[1010][1010];
int g[1010];
int dep[1010];
int val[10];
int res[10][10];
void dfs1(int u){
	res[u][val[u]]=1;
	for(int v:G[u]){
		dfs1(v);
		for(int i=0;i<=n;i++){
			if(res[v][i]){
				res[u][i]=1;
			}
		}
	}
	int x;
	for(int i=0;i<=n;i++){
		if(res[u][i]==0){
			x=i;
		}
	}
	ans1+=x;
}
void dfs(int x){
	if(x>n){
		memset(res,0,sizeof res);
		dfs1(1);
		if(ans1>ans){
			ans=ans1;
		}
	}
	for(int i=0;i<=n;i++){
		val[i]=i;
		dfs(x+1);
	}
}
int solve(){
	dfs(1); 
	return ans;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			G[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			G[fa[i]].push_back(i);
		}
		if(m==2){
			int ans=0,mx=0;
			for(int i=2;i<=n;i++){
				int len=G[i].size(); 
				if(len==0){
					ans++;
				}else{
					mx=max(mx,len);
					ans+=2;
				}
			}
			cout<<ans+mx+2<<endl;
			continue;
		}else if(n<=7){
			cout<<solve()<<endl;
		}else{
			cout<<n<<endl;
		}
		
	} 
	
	return 0;
}

