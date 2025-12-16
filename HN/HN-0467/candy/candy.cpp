#include<bits/stdc++.h>
#define int long long
using namespace std;
int n, m, mmmmmmm;
struct node
{
	int x, y;
}a[100005];
bool cmp(node x, node y)
{
	if(x.x==y.x)
	{
		return x.y<y.y;
	}
	return x.x<y.x;
}
int now[100005];
int now1[100005];
bool vis[100005];
struct node2
{
	int x, id;
	bool operator<(const node2 &b) const
	{
		return x<b.x;
	}
};
struct node3
{
	int x, id;
}now2[100005];
bool cmp1(node3 x, node3 y)
{
	return x.x<y.x;
}
priority_queue<node2> q;
int work1()
{
	memset(now2,0,sizeof now2);
	m=mmmmmmm;
	int ms=1e18;
	for(int i=1;i<=n;i++)
	{
		ms=min(ms,a[i].x+a[i].y);
	}
	int mini=1e18, cnt=0, mx=1e18, tst=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y==ms)mx=min(mx,a[i].x);
	}
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y==ms)tst++;
	}
	int tt=m/ms,lst=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x>mx)break;
		if(m<a[i].x)break;
		cnt++;
		m-=a[i].x;
		int tmp1=m/ms;
		if(tmp1<tt&&lst>=i-1)
		{
			m+=a[i].x;
			cnt--;
			if(lst!=0)
			{
				m+=a[i-1].x;
				cnt--;
			}
			break;
		}
		else if(tmp1<tt)
		{
			lst=i;
			tt=tmp1;
		}
		q.push((node2){a[i].x,i});
		now2[i].x=a[i].y;
		now2[i].id=i;
		mini=min(mini,a[i].y);
	}
	int tmp=m/ms;
	cnt+=m/ms*2;
	m%=ms;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y==ms&&a[i].x==mx)
		{
			if(tmp%2!=0)
			{
				now2[i].x=a[i].x;
				now2[i].id=i;
				break;
			}
		}
	}
		for(int i=1;i<=n;i++)
		{
			if(!now2[i].x)now2[i].x=a[i].x,now2[i].id=i;
		}
	sort(now2+1,now2+1+n,cmp1);
	for(int i=1;i<=n;i++)
	{
		if(m>=now2[i].x)
		{
			m-=now2[i].x;
			if(now2[i].x==a[now2[i].id].y)vis[now2[i].id]=1;
			cnt++;
		}
	}
	return cnt;
}
int work2()
{
	memset(now1,0,sizeof now1);
	m=mmmmmmm;
	int ms=1e18;
	for(int i=1;i<=n;i++)
	{
		ms=min(ms,a[i].x+a[i].y);
	}
	int mini=1e18, cnt=0, mx=1e18, tst=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y==ms)mx=min(mx,a[i].x);
	}
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y==ms)tst++;
	}
	for(int i=1;i<=n;i++)
	{
		if(a[i].x>mx)break;
		if(m<a[i].x)break;
		cnt++;
		m-=a[i].x;
		now1[i]=a[i].y;
		mini=min(mini,a[i].y);
	}
	int tmp=m/ms;
	cnt+=m/ms*2;
	m%=ms;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x+a[i].y==ms&&a[i].x==mx)
		{
			if(tmp%2!=0)
			{
				now1[i]=a[i].x;
				break;
			}
		}
	}
		for(int i=1;i<=n;i++)
		{
			if(!now1[i])now1[i]=a[i].x;
		}
	sort(now1+1,now1+1+n);
	for(int i=1;i<=n;i++)
	{
		if(m>=now1[i])
		{
			m-=now1[i];
			cnt++;
		}
	}
	return cnt;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	mmmmmmm=m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
	}
	sort(a+1,a+1+n,cmp);
	int ms=1e18, cnt=0;
	for(int i=1;i<=n;i++)
	{
		ms=min(ms,a[i].x+a[i].y);
	}
	int tmp=m/ms;
	cnt+=m/ms*2;
	m%=ms;
	if(tmp%2!=0)
	{
		int miny=1e18;
		for(int i=1;i<=n;i++)
		{
			if(a[i].x+a[i].y==ms)
			{
				miny=min(miny,a[i].y);
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(a[i].x+a[i].y==ms&&a[i].y==miny)
			{
				now[i]=a[i].y;
			}
		}
		for(int i=1;i<=n;i++)
		{
			if(!now[i])
			{
				now[i]=a[i].x;
			}
		}
	}
	else
	{
		for(int i=1;i<=n;i++)
		{
			now[i]=a[i].x;
		}
	}
	for(int i=1;i<=n;i++)
	{
		if(m>=now[i])
		{
			m-=now[i];
			cnt++;
		}
	}
	int aa=cnt,aa1=work1(),aa2=work2();
	cout<<max(aa,max(aa1,aa2));
	return 0;
}
