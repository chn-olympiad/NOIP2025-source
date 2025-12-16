#include <bits/stdc++.h>
using namespace std;
#define ll long long

int n,q;
const int N=5e4+7;
int a[N];
ll pre[N];
ll qpow(ll base,ll a)
{
	ll res=1;
	while(a)
	{
		if(a&1) res=res*base;
		base=base*base;
		a>>=1; 
	}
	return res;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	freopen("query.in","r",stdin);
	freopen("query.out","w",stdout);
	cin>>n;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	cin>>q;
	for(int i=1;i<=q;i++)
	{
		int l,r;
		ll sum=0,res=0;
		cin>>l>>r;
		for(int j=1;j<=n;j++)
		{
			ll k=-1;
			for(int len=l;len<=r;len++)
			{
				for(int L=max(1,j-len+1);L<=n;L++)
				{
					int R=L+len-1;
					sum=pre[R]-pre[L-1];
					k=max(k,sum);
				}
			}
			res^=(j*k)%qpow(2,64);
		}
		cout<<res<<"\n";
	}
	return 0;
}
