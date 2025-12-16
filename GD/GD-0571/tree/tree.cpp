#include<bits/stdc++.h>
/*
#include<windows.h
*/
#define int long long
using namespace std;
int T,ch2;
const int N=8005;
const int M=18;
int n,m,an,no;
int fa[N];
struct dian
{
	int x;
	vector<int>son;
	int s;
}nn[N];
int mm[N];
int solve(int j)
{
	if(nn[j].son.empty())
	{
		no+=(!mm[j]?1:0);
		return (!mm[j]?1:0);
	}
	int all=0;
	bool al[N*M];
	memset(al,0,sizeof(al));
	for(int i=0,now;i<nn[j].s;i++)
	{
		now=solve(nn[j].son[i]);
		all+=now;
		al[now]=1;
	}
	for(int i=0;i<N*10;i++)
	{
		if(!al[i])
		{
			no+=(i+all);
			return i+all;
		}
	}
}
void dfs(int j)
{
	if(j>n)
	{
		solve(1);
		an=max(an,no);
		return;
	}
	for(int i=0;i<=M;i++)
	{
		mm[j]=i;
		dfs(j+1);
	}
}
signed main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	for(cin>>T;T;T--)
	{
		an=0;
		cin>>n>>m;
		for(int i=2;i<=n;i++)
		{
			cin>>fa[i];
			nn[fa[i]].son.push_back(i);
			nn[fa[i]].s++;
			if(fa[i]!=1)
			{
				ch2=1;
			}
		}
		if(!ch2)
		{
			cout<<2*n<<"\n";
			continue;
		}
		dfs(1);
		cout<<an<<"\n";
	}
	return 0;
}
