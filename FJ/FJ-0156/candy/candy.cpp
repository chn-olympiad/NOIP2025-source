#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef double db;
ll read(){
	ll ans=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		ans=ans*10+ch-'0';
		ch=getchar();
	}
	return ans*f;
}
const ll N=1e5,Inf=1e18+5;
struct Node{
	ll x,y;
}o[N+5];
ll n,m,ans;
ll mn=Inf,mnp,mnx=Inf;
bool cmp(Node a,Node b){
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(ll i=1;i<=n;i++)
	{
		o[i].x=read(),o[i].y=read();
		ll mid=o[i].x+o[i].y;
		if(mid<mn)mn=mid,mnp=i,mnx=o[i].x;
		if(mid==mn&&o[i].x<mnx)mnp=i,mnx=o[i].x;
	}
	ll x=o[mnp].x,y=o[mnp].y;
//	cout<<mn<<" "<<mnp<<" "<<x<<" "<<y<<endl;
	sort(o+1,o+1+n,cmp);
	bool f=0;
	for(ll i=1;i<=n;i++)
	{
		if(o[i].x==x&&o[i].y==y&&f==0)
		{
			f=1;
			continue;
		}
		if(o[i].x<=min(x,mn/2))
		{
			m-=o[i].x,ans++;
//			cout<<i<<" "<<o[i].x<<" "<<m<<" "<<ans<<endl;
		}
	}
	ans+=m/mn*2,m%=mn;
	if(m>=x)ans++,m-=x;
//	cout<<m<<" "<<ans<<endl;
	for(ll i=1;i<=n;i++)
	{
		if(o[i].x>min(x,mn/2)&&o[i].x<=m)
		{
			m-=o[i].x,ans++;
		}
	}
	printf("%lld\n",ans);
	return 0;
}
