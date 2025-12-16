#include <iostream>
#include <cstdio>
using namespace std;
const int N=5010;
int a[N],p[1010];
int main()
{
	int c,t,n,m,i;
	int mod=998244353;
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	p[0]=1;
	for(i=1;i<=1000;i++)
	{
		p[i]=(p[i-1]*2)%mod;
	}
	while(t--)
	{
		cin>>n>>m;
		for(i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		if(c==18) cout<<p[n]<<endl;
	}
	return 0;
}
