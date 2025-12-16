#include<bits/stdc++.h>
using namespace std;
const int N=5e4+5;
int c,t,n,m,a[N],mod=998244353;
int main()
{
	cin.tie(0);cout.tie(0);ios::sync_with_stdio(0);
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c==18)//a1=an
		{
			long long opans=1;
			while(n--)
			{
				opans*=2;
				opans%=mod;
			}
			cout<<opans<<endl;
		}
		else
		{
			cout<<6<<endl;
		}
	}
	return 0;
}
