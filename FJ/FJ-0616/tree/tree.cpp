//The top of Human's Ranking:Lucky Seven.
#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int Mod=998244353;
const int N=8e3+7;
vector<int>way[N];
int t,n,m;
int sum=0;
int p[N],dis[N];
void go(int x,int fa)
{
	int cnt=0;
	if(way[x].size()==0)return;
	for(int i=0;i<way[x].size();i++)
	{
		if(way[way[x][i]].size()==0)
		{
			cnt=1;
			continue;
		}
		go(way[x][i],x);
		dis[x]=max(dis[x],dis[way[x][i]]+1);
	}
	sum+=cnt;
	cnt=way[x].size();
	dis[x]=max(dis[x],cnt);
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int i,j;
	scanf("%d",&t);
	while(t--)
	{
		memset(dis,0,sizeof dis);
		scanf("%d%d",&n,&m);
		for(i=2;i<=n;i++)
		{
			scanf("%d",&p[i]);
			way[p[i]].push_back(i);
		}
		go(1,0);
		for(i=1;i<=n;i++)
			sum+=dis[i]+1;
		printf("%d\n",sum);
	}
	return 0;
}
