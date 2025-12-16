#include<bits/stdc++.h>
using namespace std;
int t,n,m,f[8010],s[8010],maxx,ans,a[10][10],i1,sum;
void dfs(int step)
{
	if(step==n)
	{
		sum=0;
		memset(a,0,sizeof(a));
		for(int i=1;i<=n;i++)
		{
			a[i][s[i]]=1;i1=i;
			while(i1!=1)
			{
				i1=f[i1];
				a[i1][s[i]]=1;
			}
		}
		for(int i=1;i<=n;i++)
		{
			i1=0;
			while(a[i][i1]==1)
				i1++;
			sum+=i1;
		}
		ans=max(ans,sum);
		return;
	}
	for(int i=0;i<n;i++)
	{
		s[step+1]=i;
		dfs(step+1);
	}
	return;
}
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	cin>>t;
	for(int t1=1;t1<=t;t1++)
	{
		cin>>n>>m;
		for(int i=2;i<=n;i++)
			cin>>f[i];
		f[1]=1;
		if(n<=7)
		{
			dfs(0);
			cout<<ans<<endl;
		}
		else
		{
			memset(s,0,sizeof(s));
			for(int i=2;i<=n;i++)
				s[f[i]]++;
			ans=n+1;maxx=0;
			for(int i=2;i<=n;i++)
				if(f[i]==1)
				{
					if(s[i]>=1)
					{
						ans++;
						maxx=max(maxx,s[i]);
					}
				}
			ans+=maxx;
			cout<<ans<<endl; 
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
