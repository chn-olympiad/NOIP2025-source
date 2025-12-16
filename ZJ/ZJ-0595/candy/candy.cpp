#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
const ll Inf=1e18;
int n;
ll m,cnt;
bool flg,f[N];
struct node{
	ll x,y,ans;
}a[N];
bool cmp1(node X,node Y)
{
	return X.ans<Y.ans;
}
bool cmp2(node X,node Y)
{
	return X.x<Y.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(int i=1;i<=n;++i)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y); 
		a[i].ans=a[i].x+a[i].y;
	}
	sort(a+1,a+n+1,cmp1);
	ll x1=a[1].x,y1=a[1].y,ans1=a[1].x+a[1].y;
	sort(a+1,a+n+1,cmp2);
	a[n+1].x=Inf;
	for(int i=1;i<=n;i+=2)
	  if(a[i].x+a[i+1].x<=ans1)
	  {
	  	m=m-(a[i].x+a[i+1].x);
	  	f[i]=f[i+1]=1;
	  	cnt+=2;
	  }
	  else break;
	cnt=cnt+m/ans1*2;
	m=m%ans1;
	for(int i=1;i<=n;++i)
	  if(!f[i]&&m>=a[i].x)
	  {
	  	m-=a[i].x;
	  	++cnt;
	  }
	int id=N;
	for(int i=1;i<=n;++i)
	  if(!f[i]&&f[i-1]==1) id=i-1;
	if(id!=N&&a[id].x+m>=ans1) ++cnt;
	if(m>=x1) ++cnt;
	printf("%lld",cnt);
	return 0;
}
