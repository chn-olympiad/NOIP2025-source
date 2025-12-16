#include<bits/stdc++.h>
using namespace std;
long long n,m;
struct node{
	long idx,idy;
	double vx,vy;
	bool operator <(const node &x) const{
		return x.vx>vx;
	}
}a[100010];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++) 
	{
		scanf("%lf%lf",&a[i].vx,&a[i].vy);
		a[i].idx=i;
		a[i].idy=i;
	}
	long long minn=2e18+10,pos,ans=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].vx+a[i].vy<minn)
		{
			pos=i,minn=a[i].vx+a[i].vy;
		}
	}
	a[n+1].vx=a[pos].vx;
	a[n+1].idx=n+1;
	a[pos].vx=minn/2.0;
	sort(a+1,a+n+2);
	for(int i=1;i<=n+1;i++)
	{
		if(a[i].idx==pos)
		{
			long long res=m/minn;
			ans+=res*2;
			m-=res*minn;
			priority_queue<long long> q;
			for(int j=1;j<i;j++) q.push(a[i].vy);
			for(int j=i+1;j<=n+1;j++) q.push(a[i].vx);
			while(m>=q.top()&&!q.empty())
			{
				ans++;
				m-=q.top();
				q.pop();
			}
			break;
		}
		else 
		{
			if(m>=a[i].vx)
			{
				ans+=1;
				m-=a[i].vx;
			}
			else break;
		}
	}
	printf("%lld",ans);
	return 0;
} 
