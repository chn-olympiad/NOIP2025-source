#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e4+5,M=998244353;

int c,t,n,m;
ll a[N],ans;

struct Node{
	int id;//糖果编号
	ll yj,xj;//yj原价，xj性价比
}tg[N];

ll qp(ll x,ll y)
{
	ll res=1;
	while(y)
	{
		if(y&1)
		{
			res*=x;
			res%=M;
		}
		x*=x;
		x%=M;
		y>>=1;
	}
	return res%M;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		int cnt=n;
		bool isA=true;
		for(int i=1;i<=n;i++)
		{
			cin>>tg[i].yj;
			if(tg[i].yj!=tg[i-1].yj) isA=false;
			tg[i].xj=tg[i].yj;
			tg[i].id=i;
			tg[++cnt].id=i;
			tg[cnt].xj=tg[i].yj/2;
		}
		if(isA)
		{
			ans=qp(2,n);
		}
		else
		{
			int cntt=n;
			cntt/=2;
			ans=qp(2,cntt);
		}
		cout<<ans%M<<"\n";
	}
	return 0;
}
