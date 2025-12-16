#include<iostream>
#include<cstdio>
#include<algorithm>
#define ll long long
using namespace std;
ll x[100005];
ll y[100005];
struct cdy{
	ll sol,j;
}c[200005];
ll sum=0;
bool cmp(cdy x,cdy y){
	return x.j<y.j;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m;
	ll ans=0;
	ll q;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		c[++sum].sol=1;
		cin>>c[sum].j;
		c[++sum].sol=0;
		cin>>c[sum].j;
		c[sum].j+=c[sum-1].j;
		c[sum-1].j*=2;
	}
	sort(c+1,c+1+sum,cmp);
	for(int i=1;i<=sum;i++)
	{
		if(c[i].sol)
		{
			c[i].j>>=1;
			if(m>=c[i].j)
			{
				m-=c[i].j;
				ans++;
			}
		}
		else
		{
			q=(m/c[i].j);
			ans+=q*2;
			m-=q*c[i].j;
		}
	}
	cout<<ans;
	return 0;
} 
