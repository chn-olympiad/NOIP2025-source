#include<bits/stdc++.h>
using namespace std;
int n,q,l,r;long long a[50001],h[50001],k[50001];unsigned long long s;
int main()
{
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
		cin>>a[i],h[i]=h[i-1]+a[i];
	cin>>q;
	while(q--)
	{
		cin>>l>>r,s=0;
		memset(k,-63,sizeof(k));
		for(int i=1;i<=n;i++)
			for(int j=l;j<=r&&i+j-1<=n;j++)
				for(int x=i;x<=i+j-1;x++)
					k[x]=max(k[x],h[i+j-1]-h[i-1]);
		for(int i=1;i<=n;i++)
			s=s^(unsigned long long)(i*k[i]);
		cout<<s<<"\n";
	}
	return 0;
}
