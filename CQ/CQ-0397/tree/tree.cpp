#include <bits/stdc++.h>
using namespace std;
int t,n,m,ans,a[8010],deep[8010];
vector<int> e[8010];
void dfs(int id,int fa){
	deep[id]=deep[fa]+1;
	bool fl=1;
	for(int i=0;i<e[id].size();i++){
		if(e[id][i]!=fa) fl=0,dfs(e[id][i],id);
	}
	if(fl) ans++;
	return ;
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++) e[i].clear();
		for(int i=2;i<=n;i++){
			cin>>a[i];
			e[a[i]].push_back(i);
		}
		deep[0]=-1;
		dfs(1,0);
		for(int i=1;i<=n;i++) ans+=deep[i];
		cout<<ans-1<<endl;
	}
	return 0;
}
/*
2
5 2
1 1 2 2
7 2
1 1 2 2 2 3
*/