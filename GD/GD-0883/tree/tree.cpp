#include<iostream>
#include<cstdio>
#include<cstring>
#include<algorithm>
using namespace std;
int t,n,m;
int f[4004],s[4004],d[4004],ss[4004][4004],s2[4004];
long long ans;
int root;
int point[4004];
bool cmp(int l,int r)
{
	return s2[l]>s2[r];
}
void dfs1(int o)//dfs儿子 
{
	if(s[o]==0)
	{
		s2[f[o]]+=1;
		return;
	}
	for(int i=1;i<=s[i];i++)
	{
		dfs1(ss[o][i]);
	}
	s2[f[o]]+=s2[o];
	return;
}
void dfs2(int o)//dfs价值 1主干，0分支( 分别计算贡献和自成一棵树） 
{
	int an;
	if(s[o]==0)
	{
		ans++;
		return;
	}
	sort(ss[o]+1,ss[o]+1+s[o],cmp);
	dfs2(ss[o][1]);
	for(int i=2;i<=s[o];i++)
	{
		int k=ans;
		ans=0;
		root=o;
		dfs2(ss[o][i]);
		if(ans>=(d[root]+1)*(s2[ss[o][i]]+1))//自成一棵树 
		{
			ans+=k;
		}
		else
		{
			ans=k;
			point[o]+=(s2[ss[o][i]]+1);
		}
		root=1;
	}
	ans+=point[o]+1;
	return;
 } 
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	root=1;
	int dm;
	for(int tt=1;tt<=t;tt++)
	{
		dm=0;
		ans=0;
		cin>>n>>m;
		memset(f,0,sizeof(f));
		for(int i=2;i<=n;i++)
		{
			cin>>f[i];
			s[f[i]]++;
			d[i]=d[f[i]]+1;
			ss[f[i]][s[f[i]]]=i;
			dm=max(dm,d[i]);
		}
		dfs1(1);
		dfs2(1);
		cout<<ans<<endl;
	}
	return 0;
}
