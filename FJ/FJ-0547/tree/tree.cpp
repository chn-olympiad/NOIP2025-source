#include<bits/stdc++.h>
#define ll long long
#define lowbit(x) (x&-x)
using namespace std;
const int N=10001;
vector<int>e[100001];
int p[100001],val[100001],dep[100001],siz[100001];
int ans=0;
void dfss(int u)
{
	dep[u]=dep[p[u]]+1;
	siz[u]=1;
	for(int i=0;i<e[u].size();i++)
	{
		dfss(e[u][i]);
		siz[u]+=siz[e[u][i]];
	}
}
bool cmp(int x,int y)
{
	return siz[x]>siz[y];
}
bitset<10001> cal(int u)
{
	bitset<10001>res;
	res.reset();
	res[val[u]]=1;
	for(int i=0;i<e[u].size();i++)
	{
		int v=e[u][i];
		res|=cal(v);
	}
	int tmp=0;
	while(res[tmp])
	{
		tmp++;
	}
	ans+=tmp;
	return res;
}
int tck;
void dfs(int u)
{
	for(int i=0;i<e[u].size();i++)
	{
		dfs(e[u][i]);
	}
	val[u]=tck++;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	cin>>T;
//	T=1;
	while(T--)
	{
		int M;
		int n;
		cin>>n;
		cin>>M;
		for(int i=1;i<=n;i++)
		{
			e[i].clear();
		}
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
			e[p[i]].push_back(i);
		}
//		for(int i=2;i<=n;i++)
//		{
//			cout<<p[i]<<' '<<i<<'\n';
//		}
//		return 0;
		dep[0]=-1;
		dfss(1);
		for(int i=1;i<=n;i++)
		{
			sort(e[i].begin(),e[i].end(),cmp);
		}
		tck=0;
		dfs(1);
//		for(int i=1;i<=n;i++)
//		{
//			cout<<val[i]<<' ';
//		}
//		cout<<'\n';
		ans=0;
		cal(1);
		cout<<ans<<'\n';
	}
}
