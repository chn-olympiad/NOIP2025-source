#include<bits/stdc++.h>
using namespace std; 
int m,n,p,maxn=0;
int d[1000000];
int t[1000000];
int f[1000000];
int a[1000000];
int r[1000000];
int main()
{
	freopen("tree.in","r",stdin);
	freopen("tree.out","w",stdout); 
	cin>>p;
	while(p--)
	{
		maxn=0;
		cin>>n>>m;
		d[1]=0;
		for(int i=2;i<=n;i++)
		{
			cin>>f[i];
			t[f[i]]++;
			d[i]=1+d[f[i]];
			maxn=max(maxn,d[i]);
	    	a[d[i]]++;
		}
		long long k=0,sum=0;
		for(int i=maxn;i>=0;i--)
		{
			sum+=a[i]*k;
			k++;
		}
		for(int i=1;i<=m;i++)
		{
			if(d[i]==2)
			{
				r[f[i]]++;
			}
		}
		for(int i=1;i<=m;i++)
		{
			if(d[i]==2)
			{
				sum+=r[i];
				maxn=max(r[i],maxn);
			}
		}
		sum+=maxn+1;
		cout<<sum+n-1<<endl;
		//cout<<sum<<endl;
	}
}
