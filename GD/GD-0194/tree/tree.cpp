//Clam down
#include<cstring>

#include<algorithm>
#include<iostream>
#include<queue>
#include<vector>


constexpr int maxn=8e3+9;
constexpr int maxm=8e2+3;
constexpr int inf=0x3FFFFFFF;//ans<=N^2,line

int fa[maxn];
std::vector<int> son[maxn];

int size[maxn];
int exzero[maxn];
void dfs(int u)
{
	for(auto v:son[u])
	{
		dfs(v);
	}
}

void slove()
{
	int N,M;std::cin>>N>>M;
	
	for(int i=2;i<=N;i++)
		std::cin>>fa[i];
		
	for(int i=1;i<=N;i++)
		son[i].clear();
	for(int i=2;i<=N;i++)
		son[fa[i]].push_back(i);
		
	
}

void slove0()
{
	int N,M;std::cin>>N>>M;
	
	for(int i=2;i<=N;i++)
		std::cin>>fa[i];
		
	for(int i=1;i<=N;i++)
		son[i].clear();
	for(int i=2;i<=N;i++)
		son[fa[i]].push_back(i);
	
//	dfs(1);
	
	std::cout<<(i64)N*(N+1)/2<<'\n';
}

int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	
	std::cin.tie(nullptr);
	std::ios::sync_with_stdio(false);//Do not open if stdio used
	
	int T;std::cin>>T;
	while(T--) slove0();
	
	return 0;
}
