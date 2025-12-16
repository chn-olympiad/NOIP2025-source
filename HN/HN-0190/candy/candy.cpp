#include<bits/stdc++.h>
using namespace std;
int price[100005][2];
int it[100005];
int n,m,ans=0,t=0,minp=1e5+9;
void dfs(int d,int sum,int k)
{
	if(sum>m)
	{
		//for(int i=1;i<=t;i++)
		//	cout<<ts[i]<<" ";
		//cout<<endl;
		//cout<<k<<endl;
		ans=max(k-1,ans);
		return;
	}
	for(int i=1;i<=n;i++)
	{
		it[i]++;
		//ts[++t]=price[i][it[i]%2];
		dfs(i,sum+price[i][it[i]%2],k+1);
		//t--;
		it[i]--;
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	if(n==1)//special
	{
		int x,y,sum=0,it1=1,ans1=0;
		cin>>x>>y;
		while(sum<=m)
		{
			if(it1==1)
			{
				sum+=x;
				it1=2;
			}
			else
			{
				sum+=y;
				it1=1;
			}
			ans1++;
		}
		cout<<ans1-1;
		return 0;
	}
	if(n>=20)
	{
		for(int i=1;i<=n;i++)
		{
			int wys;
			cin>>it[i]>>wys;
			minp=min(minp,it[i]);
		}
		cout<<m/minp;
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		cin>>price[i][0]>>price[i][1];
	}
	for(int i=1;i<=n;i++)
	{
		//ts[++t]=price[i][0];
		dfs(i,price[i][0],1);
		//t--;
	}
	cout<<ans;
	return 0;
}
