#include<bits/stdc++.h>
using namespace std;

const int MN=8e3+10;
int T,n,m,sz[MN];
vector<int> v[MN];

void dfs1(int x){
	sz[x]=1;
	for(int i=0;i<v[x].size();i++){
		int y=v[x][i];
		
		dfs1(y);
		sz[x]+=sz[y];
	}
}

void work1(){
	for(int i=2;i<=n;i++){
		int tmp;
		cin>>tmp;
		v[tmp].push_back(i);
	}
	
	dfs1(1);
	
	int ans=0,mx=0;
	for(int i=0;i<v[1].size();i++){
		int y=v[1][i];
		ans+=sz[y]+1;
		mx=max(sz[y],mx);
	}
	ans+=mx+1;
	
	cout<<ans<<"\n";
}

void work(){
	cin>>n>>m;
	
	for(int i=1;i<=n;i++) v[i].clear();
	memset(sz,0,sizeof(sz));
	
	if(m<=2) work1();
}

int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	cin>>T;
	
	while(T--) work();
	
	return 0;
} 
