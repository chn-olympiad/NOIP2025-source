#include<bits/stdc++.h>
using namespace std;
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout);
	int t;
	cin>>t;
	for(int dbe=0;dbe<t;dbe++)
	{
		int n,m;
		cin>>n>>m;
		int p[8005];
		for(int i=2;i<=n;i++)
		{
			cin>>p[i];
		}
		int q[8005];
		int r[8005];
		for(int i=0;i<=n;i++)
		{
			q[i]=0;
			r[i]=0;
		}
		int sum=0;
		for(int i=n;i>=2;i--)
		{
			if(q[i]==0)
			{
				q[p[i]]++;
				q[i]=q[p[i]]-1;
				if(q[i]==0)
				{
					sum++;
				}
				else
				{
					q[i]=0;
				}
			}
			else
			{
				q[p[i]]+=q[i];
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(q[i]!=0)
			{
				sum+=q[i]+1;
			}
		}
		cout<<sum<<endl;
	}
}
