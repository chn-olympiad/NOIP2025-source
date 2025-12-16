#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node
{
	ll x,y;
	bool operator < (const node &o)const
	{
		return x+y<o.x+o.y;
	}
};
int n;
ll m,ans,sum,dp[10005][2];
node a[100005],k[100005];
bool CheckA()
{
	for(int i=1;i<=n;i++)
		if(a[i].x!=a[i].y)
			return false;
	return true;
}
void WorkA()
{
	ans=floor(m*1.0/(a[1].x+a[1].y))*2;
	m%=(a[1].x+a[1].y);
	ans+=floor(m*1.0/a[1].x);
	m%=a[1].x;
	cout<<ans;
}
bool upd(ll m,ll sum)
{
	for(int i=1;i<=n;i++)
		k[i].x=a[i].x,k[i].y=a[i].y;
	int u;
	while(m)
	{
		u=1;
		for(int i=2;i<=n;i++)
			if(k[u].x>k[i].x)
				u=i;
		if(u==1||k[u].x>=k[1].x+k[1].y)
			break;
		if(m>=a[u].x)
			m-=k[u].x,sum++,swap(k[u].x,k[u].y);
		else
			break;
	}
	if(sum<ans)
		return false;
	ans=max(ans,sum);
	return true;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>a[i].x>>a[i].y;
	stable_sort(a+1,a+n+1);
	if(CheckA())
	{
		WorkA();
		return 0;
	}
	sum+=floor(m*1.0/(a[1].x+a[1].y))*2;
	m=m%(a[1].x+a[1].y);
	upd(m,sum);
	int t;
	if(n<=100&&m<=100)
		t=100;
	else if(n<=1000&&m<=10000)
		t=5000;
	else
		t=50;
	for(int i=1;i<=t;i++)
	{
		if(sum<0)
			break;
		sum--;
		m+=a[1].y;
		swap(a[1].x,a[1].y);
		upd(m,sum);
	}
	cout<<ans;
	return 0;
}
