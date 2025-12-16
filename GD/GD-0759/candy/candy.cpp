#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+7;
ll a[N];
ll x[N][3];
ll m,k;
ll n,donk=100000,niko;
bool vis[N];
priority_queue<pair<ll,ll>,vector<pair<ll,ll> >,greater<pair<ll,ll> > >q,qq;
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int flag=0;
	for(int i=1;i<=n;i++)
	{
		vis[i]=0;
		cin>>x[i][0]>>x[i][1];
		if(x[i][1]<donk)
		{
			donk=x[i][1];
			niko=i;
		}
		if(x[i][0]!=x[i][1]) flag=1;
		a[i]=x[i][0]+x[i][1];
	}
	sort(a+1,a+1+n);
	if(flag==0)
	{
		ll pp=a[1]/2;
		ll ans=m/pp;
		cout<<ans<<"\n";
		return 0;
	}
	for(int i=1;i<=n;i++)
	{
		q.push(make_pair(x[i][0],i));
	}
	ll ans=0;
//	printf("a[1]=%d***\n",a[1]);
	while(m>0)
	{
		if(!q.empty())
		{
			ll w1=q.top().first,fr1=q.top().second;
			q.pop();
			if(!q.empty())
			{
				ll w2=q.top().first,fr2=q.top().second;
				q.pop();
				if(m>=w1+w2&&w1+w2<a[1])
				{
//					printf("(%d->%d %d->%d) ",fr1,w1,fr2,w2);
					ans+=2;
					m-=w1+w2;
					vis[fr1]=!vis[fr1];vis[fr2]=!vis[fr2];
					q.push(make_pair(x[fr1][vis[fr1]],fr1));
					q.push(make_pair(x[fr2][vis[fr2]],fr2));
				}
				else break;
			}
			else break;
		}
		else break;
	}
//	printf("ans=%d ",ans);
	if(m>0)
	{
		ll pp=m/a[1];
		m-=pp*a[1];
		ans+=pp*2;
	}
//	printf("--%d--%d--%d ",donk,niko,x[niko][0]);
	for(int i=1;i<=n;i++)
	{
		qq.push(make_pair(x[i][vis[i]],i));
	}
//	printf("\n%d_%d^%d ",m,qq.top().first,qq.top().second);
	if(m>=qq.top().first) ans++;
	cout<<ans<<"\n";
	return 0;
}
