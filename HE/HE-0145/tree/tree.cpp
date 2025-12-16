#include<bits/stdc++.h>
using namespace std;
const int N=8e3+20;
const long long mod=998244353;
int c,t;
long long n,m,ans=0;
int p[N];
vector<int> vc[N];
int son[N];
int ma[N];
int dep[N];
long long gma(long long x,long long y)
{
	return x>y?x:y;
}
void dfs(int x)
{
	++son[x];
	for(int i=0;i<vc[x].size();++i)
	{
		int to=vc[x][i];
		dep[to]=dep[x]+1;
		dfs(to);
		son[x]+=son[to];
		if(son[to]>son[ma[x]])
		{
			ma[x]=to;
		}
	}
}
void f(int x,bool ok)
{
	if(son[x]==1)
	{
		++ans;
		return ;
	}
	
	if(ok)
	{
		ans+=son[ma[x]]+1;
//		cout<<x<<" "<<ans<<'\n';
		f(ma[x],0);
	}
	else
	{
		ans+=son[x];
//		cout<<x<<" "<<ans<<'\n';
		f(ma[x],0);
	}
	
	if(ok)
	{
		for(int i=0;i<vc[x].size();++i)
		{
			int to=vc[x][i];
			if(to!=ma[x])
			{
				f(to,1);
			}
		}
	}
	
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
//	std::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>t;
	while(t--)
	{
		ans=0;
		cin>>n>>m;
		dep[1]=0;
		for(int i=1;i<=n;++i)
		{
			ma[i]=0;
			son[i]=0;
			vc[i].resize(0);
		}
		for(int i=2;i<=n;++i)
		{
			cin>>p[i];
			vc[p[i]].push_back(i);
		}
		dfs(1);
		f(1,1);
		cout<<ans;
		cout<<'\n';
	}
	return 0;
}
