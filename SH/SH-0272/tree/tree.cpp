#include<iostream>
#include<vector>
using namespace std;
const int Maxn=8001;
int T,N,H,Parent[Maxn],W[Maxn];
bool F[Maxn];
long long Ans;
vector<int> Son[Maxn];
void Dfs(int Now,int Num)
{
	int L=Son[Now].size();
	for(int i=0;i<L;i++)
	{
		Dfs(Son[Now][i],i);
		W[Now]=max(W[Now],W[Son[Now][i]]+1);
		if(Son[Son[Now][i]].size()!=0) F[Now]=1;
	}
	if(Son[Now].size()==0)
	{
		W[Now]=Num;
		if(Num==0||F[Parent[Now]]==1) Ans++;
	}
	else
	{
		Ans+=W[Now]+1;
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	scanf("%d",&T);
	while(T--)
	{
		scanf("%d %d",&N,&H);
		for(int i=2;i<=N;i++)
		{
			scanf("%d",&Parent[i]);
			Son[Parent[i]].push_back(i);
		}
		Dfs(1,0);
		cout<<Ans<<endl;
		for(int i=0;i<=N;i++)
		{
			Parent[i]=0;
			W[i]=0;
			F[i]=0;
			Son[i].clear();
		}
		Ans=0;
	}
	return 0;
}
