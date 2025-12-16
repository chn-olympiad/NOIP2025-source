#include<bits/stdc++.h>
#define int long long
using namespace std;
const int inf=2e9+10,mod=998244353;
int n,m;
int fa[8010];
vector<int>vec[8010];
int ans;
int val[8010],sz[8010],len[8010];
bool cmp(int x,int y){
	if(sz[x]!=sz[y])return sz[x]>sz[y];
	else return len[x]>len[y];
}
void dfs(int x){
	for(int i=0;i<vec[x].size();i++){
		dfs(vec[x][i]);
	} 
	sort(vec[x].begin(),vec[x].end(),cmp);
	if(vec[x].empty()){
//		val[x]=0;
		sz[x]=1;
		len[x]=1;
		ans++;
		return;
	}
//	val[x]=val[vec[x][0]]+1;
//	cout<<"heavy "<<x<<" "<<vec[x][0]<<"\n";
	sz[x]=1;
	len[x]=len[vec[x][0]]+1;
//	ans+=(val[x]+1);
//	for(int i=1;i<vec[x].size();i++){
////		cout<<"light "<<x<<" "<<vec[x][i]<<"\n";
//		val[x]+=sz[vec[x][i]];
//		sz[x]+=sz[vec[x][i]];
//	}
//	cout<<val[x]<<":"<<x<<"\n";
}
//sz->  len->
void work(){
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		vec[i].clear();
	}
	for(int i=2;i<=n;i++){
		cin>>fa[i];
		vec[fa[i]].push_back(i);
//		cout<<"edge "<<fa[i]<<" "<<i<<"\n";
	}
	ans=0;
	dfs(1);
	cout<<ans<<"\n";
}
int t;
signed main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	while(t--){
		work();
	} 
}/*
wrong answer
*/

