#include <bits/stdc++.h>
using namespace std;
typedef long long int ll;
const int N = 1e5+5;
int n,top=0;
ll m,stk[N];
struct Node
{
	ll a,b,c;
	bool operator <(const Node &oth)const
	{
		if(a==oth.a)
			return c<oth.c;
		return a<oth.a;
	}
}a[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].a>>a[i].b;
		a[i].c=a[i].b+a[i].a;
	}
	sort(a+1,a+1+n);
	ll minn=1e18+5;
	int minp=1;
	for(int i=1;i<=n;i++)
	{
		if(a[i].c<minn)
		{
			minn=a[i].c;
			minp=i;
		}
	}
	int ans=0,cnt=0;
	ll sum=0;
	bool flag=0;
	for(int i=1;a[i].a<max(a[minp].b,a[minp].a);i++)
	{
		sum+=a[i].a;
		stk[top++]=a[i].a;
		ans+=1;
		if(sum>m)
		{
			top--;
			sum-=a[i].a;
			ans-=1;
			flag=1;
			break;
		}
	}
	if(!flag)
	{
		ans+=(m-sum)/minn*2;
		ll res=(m-sum)%minn;
		cnt=max(cnt,ans);
		ll now=a[minp].b;
		while(top>0)
		{
			if(stk[top-1]+res>=minn)
			{
				res+=stk[top-1];
				top--;
				ans-=1;
				ans+=res/minn*2;
				res=res%minn;
			}
			else if(stk[top-1]>=now)
			{
				res+=stk[top-1];
				top--;
				res-=now;
				if(now==a[minp].b)
					now=a[minp].a;
				else
					now=a[minp].b;
			}
			else
				break;
		}
		if(res>=now)
			ans+=1;
	}
	cout<<ans<<'\n';
	return 0;
}