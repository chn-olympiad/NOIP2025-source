#include <iostream>
#include <vector>
#include <algorithm>
void dfs(int x,std::vector<int>& size,const std::vector<std::vector<int>>& son){
	if(son[x].size()==0){
		size[x]=1;
		return;
	}
	for(auto v:son[x]){
		dfs(v,size,son);
		size[x]+=size[v];
	}
	size[x]++;
}
long long solve(int x,const std::vector<int>& size,const std::vector<std::vector<int>>& son){
	long long res=0;
	if(son[x].size()){
		int max=0;
		int ind=0;
		for(auto v:son[x]){
			if(size[v]>max){
				max=size[v];
				ind=v;
			}
		}
		res+=max;
		if(size[ind]>1) res+=solve(ind,size,son);
	}
	return res;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	std::ios::sync_with_stdio(0);
	std::cin.tie(0);
	int t;
	std::cin>>t;
	while(t--){
		int n,m;
		std::cin>>n>>m;
		std::vector<int> size(n+1);
		std::vector<std::vector<int>> son(n+1);
		for(int i=2;i<=n;i++){
			int num;
			std::cin>>num;
			son[num].push_back(i);
		}
		dfs(1,size,son);
		//for(int i=1;i<=n;i++) std::cout<<size[i]<<" ";
		//std::cout<<'\n';
		std::cout<<solve(1,size,son)+size[1]<<'\n';
	}
	
	return 0;
}
