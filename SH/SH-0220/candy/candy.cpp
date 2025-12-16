#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=1e5+3;
ll n,m,minn,ans=0;
struct node
{
	ll x,y,sum;
}a[maxn];
bool cmp(node c,node d)
{
	return c.x<d.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	minn=LLONG_MAX;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
		a[i].sum=a[i].x+a[i].y;
		minn=min(minn,a[i].sum);
	} 
	sort(a+1,a+n+1,cmp);
	/*for(int i=1;i<=n;i++)
	{
		cout<<a[i].x<<"\n";
	}*/
	ll ind=1;
	for(ind=1;ind<=n;ind+=2)
	{
		if(a[ind].x+a[ind+1].x<minn)
		{
			m-=(a[ind].x+a[ind+1].x);
			ans+=2;
		}
		else 
		{
			if(ind==1)break;
			m+=(a[ind-2].x+a[ind-1].x);
			ans-=2;
			ind-=2;
			break;
		}
	}
	//cout<<m<<" "<<ans<<endl;
	ans+=m/minn*2;
	m=m%minn;
	//cout<<minn<<" "<<m<<" "<<ans<<endl;
	for(ll i=ind;i<=n;i++)
	{
		if(m-a[i].x>=0)
		{
			m-=a[i].x;
			ans++;
		}
		else break;
	}
	
	cout<<ans;
	return 0;
} 
