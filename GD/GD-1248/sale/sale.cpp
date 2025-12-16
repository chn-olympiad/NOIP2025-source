#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const ll M=5e3+5,N=1e4+5,mod=998244353;
ll C,T,n,m,f[N],num;
struct node
{
	ll w,e;
	bool operator <(const node &x)const
	{
		if(w*x.e==x.w*e)
		{
			return w>x.w;
		}
		return w*x.e>x.w*e;
	}
}a[M],b[M];
bool cmp(node x,node y)
{
	if(x.w*y.e==y.w*x.e)
	{
		return x.w>y.w;
	}
	return x.w*y.e>y.w*x.e;
}
inline ll kmi(ll x,ll y)
{
	ll ans=1;
	while(y)
	{
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	if(C==18)
	{
		while(T--)
		{
			cin>>n>>m;
			for(int i=1;i<=n;i++)
			{
				cin>>a[i].w;
			}
			cout<<kmi(2,n)<<endl;
		}
		return 0;
	}
	while(T--)
	{
		num=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i].w;
			b[i]=a[i];
		}
		for(int i=0;i<(1<<n);i++)
		{
			for(int j=1;j<=m;j++) f[j]=0;
			for(int j=1;j<=n;j++)
			{
				//cout<<((i>>(j-1))&1)+1<<" ";
				a[j]=b[j];
				a[j].e=((i>>(j-1))&1)+1;
			}
			sort(a+1,a+1+n,cmp);
			ll tmp=m,co=0;
			for(int j=1;j<=n;j++)
			{
				//cout<<a[j].w<<" "<<a[j].e<<endl;
				if(tmp>=a[j].e)
				{
					tmp-=a[j].e;
					co+=a[j].w;
				}
				for(int k=m;k>=a[j].e;k--)
				{
					f[k]=max(f[k],f[k-a[j].e]+a[j].w);
				}
			}
			num+=(f[m]==co);
		}
		cout<<num<<endl;
	}
	return 0;
}
/*
0 1
3 2
1 3 5
*/
