#include<iostream>
#include<cstdio>
using namespace std;
#define ll unsigned long long
int pre[50010];
int a[50010];
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	int n,i;
	cin>>n;
	int m;
	cin>>m;
	for(i=1;i<=n;i++)
	{
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];	
	}
	
	int l,r;
	int k,j;
	ll ans=0;
	for(int q=1;q<=m;q++)
	{
		cin>>l>>r;
		int sum=0;
		ans=0;
		for(i=1;i<=n;i++)
		{
			for(k=max(i-r+1,1);k<=i;k++)
			{
				for(j=k+l-1;j<=min(n,k+r-1);j++)
				{
					sum=max(sum,pre[j]-pre[i-1]);
				}
			}
			ans^=(ll)i*sum;
		}
		cout<<ans<<endl;
	}
		fclose(stdin);
	fclose(stdout);
	return 0;
}
