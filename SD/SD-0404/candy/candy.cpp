#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
typedef pair<ll,ll> pii;
pii p[N];
bool flaga;
ll ans,sum;
bool cmp(pii x,pii y)
{
	return x.first+x.second<y.first+y.second;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n;
	ll m;
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&p[i].first,&p[i].second);
		if(p[i].first!=p[i].second)flaga=1;
	}
	if(!flaga)
	{
		sort(p+1,p+1+n);
		cout<<m/p[1].first;
		return 0;
	}
	sort(p+1,p+1+n,cmp);
	sum=p[1].first+p[1].second;
	ans=m/sum;
	m-=ans*sum;
	ans*=2;
	sort(p+1,p+1+n);
	for(int i=1;i<=n;i++)
	{
		if(p[i].first<=m)ans++,m-=p[i].first;
		else
		{
			if(i!=n and p[i].first+p[i+1].first<=sum)
			{
				m+=sum-p[i].first-p[i+1].first;
				i++;
				
			}
		}
	}
	cout<<ans;
	return 0;
}
