#include<bits/stdc++.h>
using namespace std;
const int maxn=8001;
vector<int>e[maxn];
int n,m;
int dis[maxn],size[maxn];
bool cmp(int x,int y)
{
	return size[x]>size[y];
}
int dfs(int u,int f)
{
	dis[u]=dis[f]+1;
	size[u]=1;
	for(int i=0;i<e[u].size();i++)
	{
		size[u]+=dfs(e[u][i],u);
	}
	return size[u];
}
int a[maxn];
bool ck[maxn];
int num=0;
void note(int u,int f)
{
	if(size[u]==1)
	{
//		if(dis[u]==m&&ck[f]==0)
//		{
//			num=0;
//		}
		a[u]=num;
		num++;
//		if(a[u]==0)
//		{
//			ck[f]=1;
//		}
		return;
	}
	for(int i=0;i<e[u].size();i++)
	{
		note(e[u][i],u);
	}
//	a[u]=max(num,a[e[u][0]]+1);
	a[u]=num;
	num++;
}
int ans=0;
void cal(int u)
{
//	if(size[u]==1)
//	{
//		if(a[u]==0)
//		{
//			ans+=1;
//		}
//		return;
//	}
//        _
//       | |
//    /\/ _ \/\
//    \  / \  /
//    /  \_/  \
//    \/\   /\/
//       |_|
//		 | |
//		 | |
//		 | |
//		 |_|
//zan_mei_ou_mu_mi_sai_ya
//	ans+=a[u]+1;
//	for(int i=0;i<e[u].size();i++)
//	{
//		cal(e[u][i]);
//	}
	ans+=a[u]+1;
	if(size[u]!=1)
	{
		cal(e[u][0]);
	}
}
void init()
{
	for(int i=1;i<=n;i++)
	{
		e[i].clear();
		a[i]=0;
	}
	ans=0;
	num=0;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int t;
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		init();
		for(int i=2;i<=n;i++)
		{
			int x;
			cin>>x;
			e[x].push_back(i);
		}
		dis[0]=-1;
		dfs(1,0);
		for(int i=1;i<=n;i++)
		{
			sort(e[i].begin(),e[i].end(),cmp);
		}
		note(1,0);
		cal(1);
		cout<<ans<<"\n";
	}
	return 0;
}
