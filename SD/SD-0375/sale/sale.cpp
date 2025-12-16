#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,a[5100],ans;
int qpow(int x)
{
	if (x==0) return 1;
	if (x==1) return 2;
	int f=qpow(x/2);
	if (x%2) return f*f*2%mod;
	else return f*f%mod;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	scanf("%d%d",&c,&t);
	while (t--)
	{
		scanf("%d%d",&n,&m);
		for (int i=1;i<=n;i++) scanf("%d",&a[i]);
		sort(a+1,a+n+1);
		if (a[n]/2>=a[n-1]) ans=qpow(n);
		for (int i=n-1;i>=1;i--)
		{
			
		}
		cout<<ans<<endl;
	}
	return 0;
}
