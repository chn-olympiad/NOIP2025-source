#include<iostream>
#include<vector>
const int N=8010,M=810;
int T,n,m,ans,now,f,mex[N];
std::vector<int>v[N];
void dfs(int x){
	mex[x]=1;
	for(int i=0;i<v[x].size();i++){
		dfs(v[x][i]);
		mex[x]=std::max(mex[x],mex[v[x][i]]+1);
	}
	ans+=mex[x];
}
int main(){
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	std::cin>>T;
	while(T--){
		std::cin>>n>>m;
		for(int i=1;i<=n;i++){
			mex[i]=0;
			v[i].clear();
		}
		for(int i=2;i<=n;i++){
			std::cin>>f;
			v[f].push_back(i);
		}
		ans=0;
		dfs(1);
		std::cout<<ans<<"\n";
	}
	return 0;
}
