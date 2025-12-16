#include <bits/stdc++.h>
using namespace std;
int n,m;
vector<int>a[8050];
int f[8050];
int s[8050];
int ans[8050];
void dfs(int rt)
{
	s[rt]=1;
	int len=a[rt].size();
	for(int i=0;i<len;i++)
	{
		int to=a[rt][i];
		dfs(to);
		s[rt]+=s[to];
	}
}
int dfs2(int rt,int sum,int d,int c)
{
	if(d>sum) return 0;
	int len=a[rt].size();
	for(int i=0;i<len;i++)
	{
		int to=a[rt][i];
		int o=dfs2(to,sum,d+1,c);
		if(o) c=o+1;
	}
	ans[rt]=c;
	return c;
}
void dfs1(int rt,int sum)
{
	int len=a[rt].size();
	vector<pair<int,int> >a1;
	a1.clear();
	for(int i=0;i<len;i++)
	{
		int to=a[rt][i];
		a1.push_back(make_pair(s[to],to));
	}
	sort(a1.begin(),a1.end());
	for(int i=len-1;i>=0;i--)
	{
		int to=a1[i].second;
		if(ans[rt]) dfs1(to,sum+1);
		else dfs1(to,sum+1);
		if(ans[rt]) dfs2(to,sum,1,ans[rt]);
		ans[rt]=max(ans[rt],ans[to]+1);
	}
}
long long ans1;
struct jgt
{
	set<int>a;
};
jgt dfs4(int rt)
{
	int len=a[rt].size();
	jgt se;
	se.a.insert(ans[rt]);
	for(int i=0;i<len;i++)
	{
		int to=a[rt][i];
		set<int>tmpse=dfs4(to).a;
		while(tmpse.size())
		{
			int oo=*tmpse.begin();
			se.a.insert(oo);
			tmpse.erase(oo);
		}
	}
	for(int i=0;true;i++)
	{
		if(!se.a.count(i))
		{
			ans1+=i;
			break;
		}
	}
	return se;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int T;
	scanf("%d",&T);
	while(T--)
	{
		for(int i=1;i<8050;i++)
		{
			a[i].clear();
			ans[i]=0;
		}
		scanf("%d%d",&n,&m);
		for(int i=2;i<=n;i++)
		{
			scanf("%d",&f[i]);
			a[f[i]].push_back(i);
		}
		dfs(1);
		dfs1(1,1);
		ans1=0;
		dfs4(1);
		cout<<ans1<<'\n';
	}
	return 0;
}
