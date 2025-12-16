#include<bits/stdc++.h>
using namespace std;
vector<int> tre_map[8010];
int a[8010],ans,ans_now,fa[8010],t,n,m;
bool v[400][400];
void check(int i)
{
	int j=i;
	while(j){
		v[j][a[i]]=true;
		j=fa[j];
	}
	for(int j=0;j<tre_map[i].size();j++)
		check(tre_map[i][j]);
} 
void dfs(int dep)
{
	if(dep>n){
		memset(v,0,sizeof(v));
		check(1);
		ans_now=0;
		for(int i=1;i<=n;i++){
			for(int j=0;j<n;j++)
				if(!v[i][j]){
					ans_now+=j;
					break;
				}
		}
		ans=max(ans_now,ans);
		return;
	}
	for(int j=0;j<n;j++){
		a[dep]=j;
		dfs(dep+1);
	}
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		cin>>n>>m;
		if(m==2){
			cout<<n+2<<"\n";
			continue;
		}
		for(int i=2;i<=n;i++){
			cin>>fa[i];
			tre_map[fa[i]].push_back(i);
		}
		dfs(1);
		cout<<ans<<"\n";
	}
	return 0;
}
