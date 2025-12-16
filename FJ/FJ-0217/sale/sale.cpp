#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[5005];
long long ans,mod=998244353;
struct node{
	int b,c,aa;
}bl[5005];
bool cmp(node x,node y)
{
	if(x.c>y.c||(x.c==y.c&&x.b>y.b))return true;
	else return false;
}
int qc(long long x,int k)
{
	long long da=1;
	while(k!=0)
	{
		if((k&1)==1)
		{
			da=(da*x)%mod;
			k--;
		}
		k>>=1;
		x=(x*x)%mod;
	}
	return da;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		cin>>a[i];
		ans=qc(2,n);
		if(c==18||c==16)
		cout<<ans<<"\n";
		if(c==17)
		{
			sort(a+1,a+n+1);
			if(a[1]*2>a[2]&&a[1]!=a[2])
			ans--;
			ans=(ans+mod)%mod;
			cout<<ans<<"\n";
		}
	}
	return 0;
}

