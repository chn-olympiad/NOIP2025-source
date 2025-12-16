#include<bits/stdc++.h>
using namespace std;
int c,t,m,n;
int a[1000000];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>m>>n;
		int maxn=0; 
		for(int i=1;i<=m;i++)
		{
			cin>>a[i];
			maxn=max(maxn,a[i]);
		}
		long long k=1;
		for(int i=1;i<=m;i++)
		{
			k*=2;
			k%=998244353;
		}
		cout<<k<<endl;
		continue;
	}
	return 0;
}
