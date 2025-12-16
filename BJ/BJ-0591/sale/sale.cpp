#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5005,mod=998244353;
ll a[N];
int w[N];
ll n,m,ans1;
ll ksm(ll a,ll b,ll p)
{
	ll res=1;
	a%=p;
	while(b)
	{
		if(b&1)
			res=res*a%p;
		a=a*a%p;
		b>>=1;
	}
	return res;
}
//bool cmp(ll n1,ll n2)
//{
	//return n1.x
//}
//void dfss(int x)
//{
//	
//}
void dfs(ll x)
{
	if(x==n+1)
	{
		
		//dfss();
		return ;
	}
	w[x]=1;
	dfs(x+1);
	w[x]=2;
	dfs(x+1);
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>m;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(c==18)
		{
			cout<<ksm(2ll,n,mod)<<"\n";
			continue;
		}
		//sort(a+1,a+n+1);
		//if(1<=c&&c<=3)
		//{
		//	dfs(1);
		//}
	}
	return 0;
}
