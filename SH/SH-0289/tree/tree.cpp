#include<bits/stdc++.h>
using namespace std;
int fa[10010],sz[10010];
int n,m,t,ans;
vector <int> e[10010];
void init(int x,int f){
	for(int i=0;i<e[x].size();i++){
		if(e[x][i]==f) continue;
		init(e[x][i],x);
		sz[x]+=sz[e[x][i]];
	}
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		memset(e,0,sizeof(e));
		cin>>n>>m;
		sz[1]=1;
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			e[fa[i]].push_back(i);
			sz[i]=1;
		} 
		init(1,1);
		for(int i=1;i<=n;i++) ans+=sz[i];
		cout<<ans<<endl;
	}
	return 0;
}
