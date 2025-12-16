#include<bits/stdc++.h>
using namespace std;
const int N=10000;
typedef long long ll;
//树链剖分

int n,m;
vector<int>G[N];
int dep[N],sz[N],ldep[N];
bool cmp(int x,int y){
	//if(sz[x]==sz[y])return ldep[x]>ldep[y];
	return sz[x]>sz[y];
}

void dfs1(int x,int fa){
	sz[x]=1;
	//ldep[x]=1;
	for(int y:G[x]){
		if(y==fa)continue;
		dep[y]=dep[x]+1;
		dfs1(y,x);
		sz[x]+=sz[y];
		//ldep[x]=max(ldep[x],ldep[y]+1);
	}
}

ll get(int s){
	if(sz[s]==1)return 1;
	ll res=0;
	int x=s,maxdep=1;
	while(!G[x].empty()){
		//cout<<x<<" "<<endl;
		for(int i=1;i<(int)G[x].size();i++){
			//cout<<G[x][i]<<" "<<sz[G[x][i]]*(dep[G[x][i]]-dep[s])<<endl;
			ll tp=max(1ll*sz[G[x][i]]*(dep[G[x][i]]-dep[s]),get(G[x][i]));
			res+=tp;
		}
		//cout<<dep[x]<<" ";
		x=G[x][0];
		maxdep++;
	}
	//cout<<dep[x]<<" ";
	res+=(1+maxdep)*maxdep/2;
	return res;
}

void solve(){
	for(int i=1;i<=n;i++){
		dep[i]=sz[i]=0;
		G[i].clear();
	}
	cin>>n>>m;
	for(int i=2,p;i<=n;i++){
		cin>>p;
		G[p].push_back(i);
	}
	dfs1(1,0);
	for(int i=1;i<=n;i++)sort(G[i].begin(),G[i].end(),cmp);
	cout<<get(1)<<'\n';
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	while(t--)solve();
	return 0;
}
