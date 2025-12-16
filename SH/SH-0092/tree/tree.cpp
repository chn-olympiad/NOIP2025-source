#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,m,p[8080];
int d[8080],sz[8080],mex[8080];
void solve1()
{
	for(int i=1;i<=n;i++) sz[i]=mex[i]=0;
	p[1]=-1,d[1]=0;
	for(int i=2;i<=n;i++)
	{
		if(p[p[i]]==1) d[i]=2,sz[p[i]]++;
		else d[i]=1;
	}
	int maxn=0,maxk=0;
	for(int i=1;i<=n;i++) if(sz[i]>maxn) maxn=sz[i],maxk=i;
	for(int i=1;i<=n;i++) if(p[i]==maxk)
	{
		int val=mex[p[i]];
		if(val==0) mex[i]++,mex[p[i]]++,mex[1]++;
		else mex[p[i]]++,mex[1]++;
	}
	for(int i=1;i<=n;i++) if(d[i]==2&&p[i]!=maxk)
	{
		if(mex[p[i]]==0) mex[p[i]]++;
		mex[i]++;
	}
	for(int i=1;i<=n;i++) if(d[i]==1)
	{
		if(mex[1]==mex[i]) mex[1]++;
		mex[i]++;
	}
	mex[1]++;
	int ans=0;
	for(int i=1;i<=n;i++) ans+=mex[i];
	cout<<ans<<endl;
}
int val[8080],ans;
int calc()
{
	int res=0;
	for(int i=1;i<=n;i++)
	{
		int t[10];
		for(int j=0;j<10;j++) t[j]=0;
		for(int j=i;j<=n;j++)
		{
			int jj=j;
			bool flag=0;
			while(jj!=-1)
			{
				if(jj==i) flag=1;
				jj=p[jj];
			}
			if(flag) t[val[j]]++;
		}
		for(int j=0;j<10;j++)
		{
			if(t[j]==0)
			{
				res+=j;
				break;
			}
		}
	}
	return res;
}
void dfs(int i)
{
	p[1]=-1;
	if(i==n+1)
	{
		ans=max(ans,calc());
		return;
	}
	for(int j=0;j<n;j++) val[i]=j,dfs(i+1);
}
void solve2()
{
	ans=0;
	dfs(1);
	cout<<ans<<endl;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;cin>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++) cin>>p[i];
		if(m<=2) solve1();
		else if(n<=7) solve2();
	}
	return 0;
}

