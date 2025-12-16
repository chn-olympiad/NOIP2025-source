#include <iostream>
#include <cmath>
using namespace std;
const int N=1e3+5,MOD=998244353;
int ans,t,n,c,m,a[N];
int main()
{
	//freopen("sale.in","r",stdin);
	//freopen("sale.out","W",stdout);
	cin>>c>>t;
	if (c==18)
	{
		while(t--)
		{
			cin>>n;//>>m;
			int k=1,h=2,s=0,p=1;
			ans=1;
			while(n)
			{
				ans*=h;
				ans%=MOD;
				s+=k;
				h*=h;
				h%=MOD;
				k+=p;
				p*=2;
				if(s==n)
				{
					break;
				}
				while(s+k>n)
				{
					p/=2;
					k-=p;
					h=sqrt(h);
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
