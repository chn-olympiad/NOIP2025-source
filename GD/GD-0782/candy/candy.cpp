#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,x,y,sum,k;
priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>q;
string f;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&x,&y);
		q.push(make_pair(x,y));
	}
	while(m>=0)
	{
		k=q.top().first;
		q.push(make_pair(q.top().second,q.top().first));
		m-=k,sum++;
	}
	printf("%lld",sum-1);
	return 0;
}
