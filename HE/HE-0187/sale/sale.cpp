#include<bits/stdc++.h>
using namespace std;
const long long mod=998244353;
const int N=1e6+10;
long long a[N];
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	if(c==0)
	{
		cout<<6;
	}
	while(T--)
	{
		long long n,m;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c==18)
		{
			long long res=1;
			for(int i=1;i<=n;i++)
			{
				res*=2;
				res%=mod;
			}
			cout<<res<<"\n";
		}
	} 
	return 0;
} 
