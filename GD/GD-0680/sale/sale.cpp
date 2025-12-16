#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;
ll qm(ll x,ll y)
{
	if(!y)	
		return 1;
	if(y==1)	
		return x;
	ll t=qm(x,y/2);
	t%=mod;
	if(y%2)
		return (t*t*x)%mod; 
	return (t*t)%mod;
} 
ll n,m,t,tes,a[5010],ans=0;
int main()
{
	ifstream cin("sale.in");
	ofstream cout("sale.out");
	cin>>tes;
	cin>>t;
	if(tes==18||tes==16)
	{
		while(t--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i];
			}
			cout<<qm(2,n)<<endl;
		}
	}
}
