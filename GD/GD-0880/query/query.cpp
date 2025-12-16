#include<bits/stdc++.h>
using namespace std;
const long long M=pow(2,32);
int n,q,l,r;
int a[100878];
int k[108989];
int main()
{	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=0;i<n;i++)
	{
	cin>>a[i];	
	a[i]%=M;
	}
	cin>>q;
	while(q--)
	{
		cin>>l>>r;
		long long k=0;
		if(l==r)
		{
			for(int i=0;i<n;i++)
			k^=(((i+1)*a[i])%M);
			cout<<k<<endl;
			continue;
		}
		int o=r-l+1;
		for(int i=0;i<n;i++)
		{
		long long m=M*(-1);
		for(int j=i;j<o+i;j++)m+=a[i];
		for(int j=i;j>=0&&j>i-o;j--)
		{
			m=max(m,m+a[i]-a[i+o]);
		}
		k^=((i+1)*m)%M;
		}
		cout<<k<<endl;
	}
	return 0;
 } 
