#include<bits/stdc++.h>
using namespace std;
const int MAXN=8009;
vector<int> mar[MAXN];
int val[MAXN],n,m;
int ans=0;
bitset<40> solve(int pos,int fa){
	bitset<40> app;
	for(auto i:mar[pos]){
		if(i!=fa){
			app|=solve(i,pos);
		}
	}
	app[val[pos]]=1;
	for(int i=0;i<n;i++){
		if(!app[i]){
			ans+=i;
			break;
		}
	}
	return app;
}
int maxn=0;
void dfs(int pos){
	if(pos>n){
		ans=0;
		//for(int i=1;i<=n;i++)cout<<val[i]<<' ';
		//cout<<'\n';
		solve(1,0);
		maxn=max(maxn,ans);
		return;
	}
	for(int i=0;i<n;i++){
		val[pos]=i;
		dfs(pos+1);
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t,x;
	cin>>t;
	while(t--){
		maxn=-1e9;
		cin>>n>>m;
		for(int i=2;i<=n;i++){
			cin>>x;
			mar[i].push_back(x);
			mar[x].push_back(i);
		}
		dfs(1);
		cout<<maxn<<'\n';
		for(int i=1;i<=n;i++)mar[i].clear();
	}
}
