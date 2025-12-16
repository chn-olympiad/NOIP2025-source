#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll n,m,ans,num[100005],cnt;
struct node{
	ll x,y,ad;
}v[100005];
bool cmp(node candy1,node candy2)
{
	return candy1.x<candy2.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&v[i].x,&v[i].y);
		v[i].ad=v[i].x+v[i].y;
		if(i==1)
			cnt=v[i].ad; 
		cnt=min(cnt,v[i].ad);
	}
	sort(v+1,v+1+n,cmp);
	ll f=0;
	for(int i=1;i<=n;i+=2)
	{
		if(v[i].x+v[i+1].x<cnt)
		{
			ans+=2;
			m=m-v[i].x-v[i+1].x;
		}
		else
		{
			f=i;
			break;
		}
	}
	ans+=2*(m/cnt);
	m-=(m/cnt)*cnt;
	for(int i=f-1;i>=1;i--)
	{
		if(m+v[i].x>=cnt)
		{
			ans++;
			m=m+v[i].x-cnt;
		}
		else
			break;
	}
	if(m>=v[f].x&&f)
		ans+=(m/v[f].x);
	cout<<ans;
	return 0;
} 
