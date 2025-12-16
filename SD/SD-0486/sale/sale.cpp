#include<bits/stdc++.h>
using namespace std;
int qpow(int a,int b)
{
	if(b==1) return a;
	if(b==0) return 1;
	if(b%2==0)
	{
		return qpow(a,b/2)*qpow(a,b/2)%998244353;
	}
	else
	{
		return qpow(a,b/2)*qpow(a,b/2)*a%998244353;
	}
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int l=0;l<t;l++)
	{
		int m,n,k;
		cin>>n>>m;
		for(int i=0;i<n;i++)
		{
			cin>>k;
		}
		cout<<qpow(2,n);
	}
}
