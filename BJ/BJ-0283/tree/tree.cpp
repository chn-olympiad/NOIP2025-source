#include<bits/stdc++.h>
using namespace std;
const int N=8e3+10;
vector<int>g[N];
int val[N];
int n,m;
int res=0;
int ans=0,me=0;
map<int,bool>mp;
void mex(int nod){
	mp[val[nod]]=1;
	for(int i=0;i<g[nod].size();i++){
		mex(g[nod][i]);
	}
}
void cor(int k){
	if(k==n+1){
		res=0;
		for(int i=1;i<=n;i++){
			mp.clear();
			mex(i);
			me=0;
			for(int j=0;j<n;j++){
				if(mp[j]) me++;
				else break;
			}
			res+=me;
		}
		if(res<=ans) return ;
		ans=max(ans,res);
		return ;
	}
	for(int i=0;i<n;i++){
		val[k]=i;
		cor(k+1);
	}
}
void solve(){
	cin>>n>>m;
	ans=0;
	for(int i=1;i<n;i++){
		int p;
		cin>>p;
		g[p].push_back(i+1);
	}
	//~ dfs(1);
	cor(1);
	cout<<ans<<endl;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--){
		solve();
	}
	fclose(stdin);
	fclose(stdout);
}
/*
1
5 2
1 1 2 2
 */
