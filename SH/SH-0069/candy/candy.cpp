#include<bits/stdc++.h>
#define mkp make_pair
using namespace std;

typedef long long ll;
const int maxn=1e5+9;
const int INF=1e9+9;

struct node{
	int x,y;
	bool operator <(const node &temp1) const{
		return (x+y)<(temp1.x+temp1.y);
	}
};
ll n,m;
ll a[maxn],b[maxn];

bool isA()
{
	for(int i=1;i<=n;++i)
		if(a[i]!=b[i])
			return false;
	return true;
}

void solveA()
{
	ll nmin=a[1];
	for(int i=1;i<=n;++i)
		nmin=min(nmin,a[i]);
	printf("%lld",m/nmin);
	return ;
}

ll ans=0;
void solve()
{
	priority_queue<pair<ll,int>, vector<pair<ll,int> >, greater<pair<ll,int> > >q;
	
	ll buckmin=a[1]+b[1]; 
	for(int i=1;i<=n;++i)
	{
		buckmin=min(buckmin,a[i]+b[i]);
		q.push(mkp(a[i],i));
	}
	
	ll min1=q.top().first;
	q.pop();
	ll min2= q.empty() ? INF : q.top().first;
	if(min2!=INF) q.pop();
	
	while(m>=min1)
	{
		if(m>=buckmin && buckmin<min1+min2)
		{
			ans=ans+(m/buckmin)*2;
			m=m%buckmin;
			continue;
		}
		ans=ans+1;
		m=m-min1;
		min1=min2;
		min2= q.empty() ? INF : q.top().first ;
		if(min2!=INF) q.pop();
	}
	
	printf("%lld",ans);
	return ;
}

int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	scanf("%lld %lld",&n,&m);
	for(int i=1;i<=n;++i)
	{
		scanf("%lld %lld",&a[i],&b[i]);
	}
	
	if(isA())
		solveA();
	else
		solve();
	
	return 0;
}
