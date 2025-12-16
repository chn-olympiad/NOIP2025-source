#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=100005;
struct Candy
{
	ll x,y,z;
	bool operator==(const Candy &a)const
	{
		return x==a.x&&y==a.y;
	}
};
Candy c[N];
ll n,m,ans=0;
bool cmp1(const Candy &a,const Candy &b)
{
	return a.z<b.z||a.z==b.z&&a.x<b.x;
}
bool cmp2(const Candy &a,const Candy &b)
{
	return a.x<b.x||a.x==b.x&&a.y<b.y;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(NULL);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
		cin>>c[i].x>>c[i].y;
	if(n==1)
	{
		while(m>=c[1].x)
		{
			m-=c[1].x;
			swap(c[1].x,c[1].y);
			ans++;
		}
		cout<<ans<<endl;
	}
	else
	{
		for(int i=1;i<=n;i++)c[i].z=c[i].x+c[i].y;
		sort(c+1,c+1+n,cmp1);
		Candy sm=c[1];
		sort(c+1,c+1+n,cmp2);
		ans=0;
		int flag=0;
		for(int i=1;i<=n;i++)
		{
			if(sm.z<c[i].x+c[i+1].x)
			{
				ans+=(m/sm.z)*2;
				m%=sm.z;
			}
			if(m<c[i].x)break;
			ans++;
			m-=c[i].x;
			swap(c[i].x,c[i].y);
		}
		cout<<ans<<endl;
	}
    return 0;
}

