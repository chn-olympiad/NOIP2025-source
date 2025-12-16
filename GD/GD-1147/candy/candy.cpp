#include<bits/stdc++.h>
using namespace std;
long long n,m,x[110000],y[110000],mn=9e18,s,z,dn;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(long long i=1;i<=n;i++)
	{
		cin>>x[i]>>y[i];
		mn=min(mn,x[i]+y[i]);
	}
	sort(x+1,x+n+1);
	for(long long i=0;i<=n;i++)
	{
		z+=x[i];
		if(m<z)
		{
			break;
		}
		s=m-z;
		dn=max(dn,i+2*(s/mn));
	}
	cout<<dn;
	return 0;
}
