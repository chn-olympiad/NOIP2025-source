#include<bits/stdc++.h> 
using namespace std;
int n,m;
int a[500005],qz[500005];
void solve()
{
	int l,r;
	cin>>l>>r;
	l--,r--;
	int ans=0;
	for(int i=1;i<=n;i++)
	{
		long long maxquan=-0x3f3f3f3f3f3f;
		if(i-l>0)
		{
			for(int j=i-l;j>=i-r&&j>0;j--)
			{
				maxquan=max(maxquan,(long long)(qz[i]-qz[j-1]));
			}
		}
		if(i+l<=n)
		{
			for(int j=i+l;j<=i+r&&j<=n;j++)
			{
				maxquan=max(maxquan,(long long)(qz[j]-qz[i-1]));
			}
		}
	//	cout<<maxquan<<" ";
		ans=(ans^(maxquan*i));
	}
	cout<<ans<<"\n";
}
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		qz[i]=qz[i-1]+a[i];
	}
	cin>>m;
	while(m--)solve();
	return 0;
}
//4
//2 4 -5 1
//3
//1 2
//3 4
//1 4
