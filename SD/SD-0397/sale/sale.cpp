#include<bits/stdc++.h>
using namespace std;
int n,m,t,c;
int x;
long long y;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for (int i=1;i<=n;i++)
		{
			cin>>x;
			y=(y*2)%998244353;
		}
		cout<<y<<endl;
	}
	return 0;
} 
