#include <iostream>
#include <queue>
using namespace std;

#define int long long
struct Candy
{
	int id;
	int ather;
	int now;
	bool operator <(const Candy &b) const
	{
		if(now!=b.now)
		{
			return now>b.now;
		}
		return ather>b.ather;
	}
};
int dp[10005];
priority_queue<Candy> q1,q2;
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int n,m;
	cin>>n>>m;
	Candy a;
	int minn=1e18,minn2=1e18;
	bool f=true;
	for(int i=1;i<=n;i++)
	{
		a.id=i;
		cin>>a.now>>a.ather;
		minn=min(minn,a.now+a.ather);
		minn2=min(minn2,a.now);
		if(a.now!=a.ather)
		{
			f=false;
		}
		if(m<=1e4)
		{
			for(int i=m;i>=a.now;i--)
			{
				dp[i]=max(dp[i],dp[i-a.now]+1);
			}
			for(int i=a.now+a.ather;i<=m;i++)
			{
				dp[i]=max(dp[i],dp[i-a.now-a.ather]+2);
			}
		}
		q1.push(a);
		q2.push(a);
	}
	if(m<=1e4)
	{
		cout<<dp[m];
		return 0;
	}
	if(f)
	{
		cout<<m/minn2;
		return 0;
	}
	Candy t1,t2;
	int ans1=0;
	while(true)
	{
		t1=q1.top();
		q1.pop();
		t2=q1.top();
		q1.pop();
		if(t1.now+t2.now>=minn)
		{
			break;
		}
		if(m-t1.now-t2.now>=0)
		{
			m-=t1.now+t2.now;
			ans1+=2;
		}else
		{
			break;
		}
		swap(t1.now,t1.ather);
		swap(t2.now,t2.ather);
		q1.push(t1);
		q1.push(t2);
	}
	ans1+=m/minn*2;
	if(m%minn>=t1.now)
	{
		ans1++;
	}
	Candy t;
	int ans2=m/minn*2;
	m%=minn;
	while(true)
	{
		t=q2.top();
		q2.pop();
		if(m-t.now>=0)
		{
			m-=t.now;
			ans2++;
		}else
		{
			break;
		}
		swap(t.now,t.ather);
		q2.push(t);
	}
	cout<<max(ans1,ans2);
	return 0;
}
