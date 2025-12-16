#include <bits/stdc++.h>
#include <cstdio>
using namespace std;
bool cmp(int x,int y)
{
	return x<y;
}
//int num=1;
long long m;
int n,a[100005][3]={},c[100005]={},b[100005]={},maxn=0,vec[100005]={};
void dfs(int jg,int sum,int k)
{
	if(jg>m)
	{
		maxn=max(maxn,sum-1);
		return;
	}
	for(int i=k;i<=n;i++)
	{
		if(vec[k]==0)
		{
			int w=jg+a[i][vec[k]];
			vec[k]=1;
			dfs(w,sum+1,i);
			vec[k]=0;
		}
		else
		{
			int w=jg+a[i][vec[k]];
			vec[k]=0;
			dfs(w,sum+1,i);
			vec[k]=1;
		}
	}
}
bool cmp1(int x,int y)
{
	return x<y;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	bool flag=true;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i][0]>>a[i][1];
		if(a[i][0]!=a[i][1])
		{
			flag=false;
		}
		c[i]=a[i][0];
		b[i]=a[i][0]+a[i][1];
	}
	sort(c+1,c+n+1,cmp1);
	if(n<=10)
	{
		dfs(0,0,1);
		cout<<maxn;
	}
	else
	{
		sort(b+1,b+1+n,cmp);
		int sum,qi;
		sum=(m/b[1])*2;
		qi=m-((m/b[1])*b[1]);
		int qi1=m,sum1=0;
		bool flag1=false,flag2=false;
		for(int i=1;i<=n;i++)
		{
			if(c[i]<=qi)
			{
				qi=qi-c[i];
				sum++;
			}
			else
			{
				flag1=true;
			}
			if(c[i]<=qi1)
			{
				qi1=qi1-c[i];
				sum1++;
			}
			else
			{
				flag2=true;
			}
			if(flag1&&flag2)
			{
				break;
			}
		}
		cout<<max(sum,sum1);
	}
	//cout<<maxn;
	/*for(int i=1;i<=n;i++)
	{
		for(int j=1;j<=m;j++)
		{
			if(a[i][b[i]]>j)
			{
				dp[i][j]=dp[i-1][j];
				if(b[i]==0)
				{
					b[i]=1; 
				}
				else
				{
					b[i]=0;
				}
			}
			else
			{
				dp[i][j]=max(dp[i-1][j],dp[i][j-a[i][b[i]]]+1);
			}
		}
	}*/
	fclose(stdin);
	fclose(stdout);
	return 0;
}

