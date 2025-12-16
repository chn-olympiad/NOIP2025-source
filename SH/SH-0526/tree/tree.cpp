#include<bits/stdc++.h>
using namespace std;
#define int long long
int t,n,m;
int sz[8010],p[8010];
vector<int>mp[8010];
int choice[8010];
int dep[8010];
void calcsz(int u){
	sz[u]=1;
	for(int v:mp[u]){
		calcsz(v);
		dep[v]=dep[u]+1;
		sz[u]+=sz[v];
	}
}
int res=0,mx=0;
set<int>calcans(int u){
	set<int>ans;
	ans.insert(choice[u]);
	for(int v:mp[u]){
		set<int>tmp;
		tmp=calcans(v);
		for(int s:tmp){
			ans.insert(s);
		}
	}
	int pos=0;
	for(int s:ans){
		if(s==pos){
			pos++;
		}
	}
	res+=pos;
	return ans;
}
void dfs(int step){
	if(step==n+1){
		res=0;
		calcans(1);
		mx=max(mx,res);
		return;
	}
//	cout<<step<<" ";
	for(int i=0;i<=n;i++){
		choice[step]=i;
		dfs(step+1);
	}
}
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		memset(sz,0,sizeof(sz));
		memset(choice,0,sizeof(choice));
		memset(dep,0,sizeof(dep));
		mx=0;
		for(int i=1;i<=n;i++){
			mp[i].clear();
		}
		for(int i=2;i<=n;i++){
			cin>>p[i];
			mp[p[i]].push_back(i);
		}
		calcsz(1);
		dfs(1);
		cout<<mx<<endl;
	}
	return 0;
}
