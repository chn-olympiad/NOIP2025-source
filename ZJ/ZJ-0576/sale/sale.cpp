#include<bits/stdc++.h>
using namespace std;

const int N=5e3+5,MOD=998244353;
int a[N],t,n,m,c;

int fast(int p,int k)
{
	int ans=1;
	long long q=p;
	while(k>0)
	{
		if(k&1)
		{
			ans=(q*ans)%MOD;
		}
		q=(q*q)%MOD;
		k>>=1;
	}
	return ans;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	for(int i=0;i<t;i++)
	{
		scanf("%d %d",&n,&m);
		for(int j=1;j<=n;j++) scanf("%d",&a[j]);
		cout<<fast(2,n)<<endl;
	}
	return 0;
}
