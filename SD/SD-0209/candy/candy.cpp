#include<bits/stdc++.h>
#define int long long
using namespace std;
int m,n;
struct st
{
	int a,b,id;
}e[100100];
st s[200100];
bool cmp1(st x,st y)
{
	return x.a+x.b<y.a+y.b;
}
bool cmp2(st x,st y)
{
	return x.a<y.a;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>e[i].a;
		cin>>e[i].b;
		e[i].id=i;
		s[i].a=e[i].a;
		s[i].id=i;
	}
	sort(e+1,e+n+1,cmp1);
	sort(s+1,s+n+1,cmp2);
	int x=0;
	for(int i=n;i>=1;i--)
	{
		if(max(e[1].a,e[1].b)<s[i].a)
		{
			;
		}
		else
		{
			x=i+1;
			break;
		}
	}
	if(x>n)
	{
		x--;
	}
	int sum=e[1].a+e[1].b;
	int cnt=0,ans=0,k=0;
	for(int i=1;i<=n;i++)
	{
		if(s[i].id!=e[1].id)
		{
			if(cnt!=0)
			{
				cnt+=s[i].a;
				if(cnt<=e[1].a+e[1].b&&m>=cnt)
				{
					k=i;
					m-=cnt;
					ans+=2;
				}
				cnt=0;
			}
			else
			{
				cnt+=s[i].a;
			}
		}
	}
	ans+=2*m/(e[1].a+e[1].b);
	m%=(e[1].a+e[1].b);
	if(e[1].a<e[1].b)
	{
		ans--;
		m+=e[1].b;
		for(int i=k+1;i<=x&&m;i++)
		{
			if(s[i].id!=e[1].id&&m>=s[i].a)
			{
				m-=s[i].a;
				ans++;
			}
		}
	}
	else
	{
		;
	}
	cout<<ans;
	return 0;
}
