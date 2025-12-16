#include<bits/stdc++.h>
using namespace std;
const int N=1145141;
typedef long long ll;
struct node{
	ll x,y,s,id;
}t[N];
bool cmp(node a,node b)
{
	return a.s<b.s;
}
bool cmp1(node a,node b)
{
	return a.x<b.x;
}
ll b[N],cnt=0;
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n,m,ans=0;
	scanf("%lld%lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&t[i].x,&t[i].y);
		t[i].s=t[i].x+t[i].y;
		t[i].id=i;
	}
	sort(t+1,t+1+n,cmp);
	ll s1=t[1].s,f,f1=t[1].id,y_1=t[1].y; 
	sort(t+1,t+1+n,cmp1);
	for(int i=1;i<=n;i++)
	{
		if(m>=t[i].x&&t[i].x<=s1/2)
		{
			ans++;
			m-=t[i].x;
		}
		else
		{
		    f=i;
			break;
			
		}
		  
	}
	ans+=(2*(m/s1));
	m%=s1;
	
	for(int i=f;i<=n;i++)
	{
		if(t[i].id!=f1)
		  b[++cnt]=t[i].x;
	}
	b[++cnt]=y_1;
	sort(b+1,b+1+cnt);
	for(int i=1;i<=cnt;i++)
	{
		if(b[i]<=m)
		{
			m-=b[i];
			ans++; 
		}
		else
		  break;
	}
	printf("%lld",ans);
	return 0;
 } 
