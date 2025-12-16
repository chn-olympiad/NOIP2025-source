#include<iostream>
#include<cstdio>
#include<vector>
#include<cstring>
using namespace std;
int n,m,f[200005],a[200005],sum=0,tong[15][15],ans=0;
vector<int> v[200005];
void fun(int pos){
	tong[pos][a[pos]]++;
	for(int i=0; i<v[pos].size(); i++){
		int t=v[pos][i];
		fun(t);
		for(int j=0; j<n; j++){
			tong[pos][j]+=tong[t][j];
		}
	}
	int mexx=0;
	while(tong[pos][mexx]) mexx++;
	sum+=mexx;
}
void dfs(int pos){
	if(pos>n){
		memset(tong,0,sizeof tong);
		sum=0;
		fun(1);
		ans=max(ans,sum);
		return ;
	}
	for(int i=0; i<n; i++){
		a[pos]=i;
		dfs(pos+1);
	} 
}
void solve(){
	cin>>n>>m;
	for(int i=1; i<=n; i++) v[i].clear();
	for(int i=2; i<=n; i++) cin>>f[i],v[f[i]].push_back(i);
	ans=0;
	dfs(1);
	cout<<ans<<'\n';
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int _;
	cin>>_;
	while(_--) solve();
	fclose(stdin);
	fclose(stdout);
	return 0;
}

