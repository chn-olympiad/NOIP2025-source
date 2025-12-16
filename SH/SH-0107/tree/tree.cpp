#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
int t,n,m,depth[8003],maxd,s[8003],a[8003];//s[i]是i的子节点数量(不包括i) 
vector<int> l[8003];
int dfs(int k)
{
	for(int i=0;i<l[k].size();i++)
	{
		int j=l[k][i];
		depth[j]=depth[k]+1;
		maxd=max(maxd,depth[j]);
		s[k]+=dfs(j);
	}
	return s[k]+1;
}
bool cmp(int x,int y)
{
	return (maxd-depth[x])>(maxd-depth[y]);
}
//int dfs2(int k,int p)//p=-1表示没有目标（此时k应该是其父节点的第一个子节点）,p=i目标权值为i 
//{
//	if(!l[k].size())
//	{
//		if(p==-1)
//		{
//			a[k]=0;
//			return 1;
//		}
//		else
//		{
//			a[k]=p;
//			return 0;
//		}
//	}
//	int pp,sum;
//	if(p==-1)
//	{
//		for(int i=0;i<l[k].size();i++)
//		{
//			int j=l[k][i];
//			if(i==0)
//				sum+=dfs(j,s[j]),pp=s[j]+1;
//			else
//				sum+=dfs(j,pp+s[j]),pp++; 
//		}
//	}
//	for(int i=0;i<l[k].size();i++)
//	{
//		int j=l[k][i];
//		if(i==0)
//			pp=dfs(j,-1);
//		else if(pp>p)
//			dfs(j,-1);
//		else
//			pp+=dfs(j,)
//	}
//}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>t;
	while(t--)
	{
		cin>>n>>m;
		if(m==1)
		{
			cout<<n+1<<"\n";
			continue;
		}
		for(int i=1;i<=n;i++)
			l[i].clear();
		memset(s,0,sizeof(s));
		memset(a,0,sizeof(a));
		memset(depth,0,sizeof(depth));
		for(int i=2;i<n;i++)
		{
			int k;cin>>k;
			l[k].push_back(i);
		}
		s[0]=dfs(1);
		for(int i=1;i<=n;i++)
			if(l[i].size())
				sort(l[i].begin(),l[i].end(),cmp);
		if(m==2)
		{
			int ans=1+s[l[1][0]]+1,pp=s[l[1][0]];
			for(int i=1;i<l[1].size();i++)
			{
				int j=l[1][i];
				if(s[j])
					ans++;
				pp++;
			}
			cout<<ans+pp+2<<"\n";
			continue;
		}
//		ans=dfs2(1,-1);
//		cout<<ans<<"\n";
	}
	return 0;
}
