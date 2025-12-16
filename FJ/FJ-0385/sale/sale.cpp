#include<bits/stdc++.h>
using namespace std;
const int M=998244353;
long long t,n,m,a[5005],f[5005],c;
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout); 
	f[1]=2;f[0]=1;
	for(int i=2;i<=5000;i++)
	{
		f[i]=(f[i-1]*2)%M;
	}
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++) cin>>a[i];
		cout<<f[n]<<endl;
	}
	return 0;
}
