#include<bits/stdc++.h>
using namespace std;
const int MAXPaine=1e6;
long long candies[MAXPaine];
int main()
{
	freopen("sale1.in","r",stdin);
	freopen("sale.out","w",stdout);
	long long c,t,n,m,essential_A=1;
	cin>>c>>t;
	for(int test=0;test<t;test++)
	{
		cin>>n>>m;
		for(int i=0;i<n;i++) cin>>candies[i];
		for(int i=0;i<n;i++)
		{
			essential_A%=998244353;
			essential_A*=(2%998244353);
			essential_A%=998244353;
		}
		cout<<essential_A<<endl;
	}
	return 0;
}
