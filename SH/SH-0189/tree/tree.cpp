#include<bits/stdc++.h>
using namespace std;
int fa[8008],n,m,dep[8008],dp[8008],siz[8008],maxval[8008];
vector<int> son[8008];
void size_dfs(int root){
	for(int i=0;i<son[root].size();i++){
		size_dfs(son[root][i]);
		siz[root]+=siz[son[root][i]];
	}
	siz[root]++;
}
void dfs(int root){
	if(siz[root]==1){
		dp[root]=1;
		maxval[root]=0;
		return;
	}
	int maxv=0,mtr=0,nowval=0;
	for(int i=0;i<son[root].size();i++){
		dfs(son[root][i]);
		if(dp[son[root][i]]+maxval[son[root][i]]*dep[root]>maxv){
			mtr=i;
			maxv=dp[son[root][i]]+maxval[son[root][i]]*dep[root];
		}
	}
//	cerr<<"c1:"<<root<<mtr<<'\n';
	nowval=maxval[son[root][mtr]];
	int sum=dp[son[root][mtr]];
	//ÒÑÕÒ³öÖ÷Ê÷ 
	for(int i=0;i<son[root].size();i++){
		if(i==mtr) continue;
		if(siz[son[root][i]]*dep[root]>=dp[son[root][i]]){
			nowval+=siz[son[root][i]];
		}else{
			nowval=max(nowval,maxval[son[root][i]]);
			sum+=dp[son[root][i]];
		}
	}
	maxval[root]=nowval+1;
	dp[root]=sum+maxval[root]+1;
}
void solve(){
	dfs(1);
	cout<<dp[1]<<'\n';
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		for(int i=1;i<=n;i++){
			fa[i]=dep[i]=dp[i]=siz[i]=maxval[i]=0;
			son[i].clear();
		}
		cin>>n>>m;
		for(int i=2,tp;i<=n;i++){
			cin>>tp;
			son[tp].push_back(i);
			fa[i]=tp;
		}
		dep[1]=1;
		queue<int> q;
		q.push(1);
		while(q.size()){
			for(int i=0;i<son[q.front()].size();i++){
				dep[son[q.front()][i]]=dep[q.front()]+1;
				q.push(son[q.front()][i]);
			}
			q.pop();
		}
		size_dfs(1);
		solve();
	}
	return 0;
}


