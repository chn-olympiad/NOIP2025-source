#include<bits/stdc++.h>
#define ll long long
#define endl '\n'
using namespace std;
const int N=1e5+5;
int n,l,k;
ll m,a[N],ans,mn=1e18;
bool cmp(ll x,ll y)
{
	return x<y;
} 
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		ll x;
		cin>>a[i]>>x;
		mn=min(mn,a[i]+x);
	}
	sort(a+1,a+n+1,cmp);
	for(k=1;k<=n;k++)
	{
		if(m<a[k])
		{
			break;
		} 
		if(a[k]*2<mn)
		{
			ans++;
			m-=a[k]; 
			l=k;
		}
		else
		{
			break;
		}
	}
	ans+=(m/mn)*2;
	m%=mn;
	for(;k<=n;k++)
	{
		if(m<a[k])
		{
			break;
		}
		ans++;
		m-=a[k];
		l=k;
	}
	if(m+a[l]>=mn)
	{
		ans++;
	}
	cout<<ans;
    return 0;
}
