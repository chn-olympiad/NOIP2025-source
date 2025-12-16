#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e6+5;
int n,m,x,y,t,ans,tot;
int read()
{
	int w=0,f=1;char c;c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9') w=(w<<3)+(w<<1)+c-'0',c=getchar();
	return w*f;
}
struct node
{
	int cost,cnt,pos;
}a[N];
bool cmp(node a,node b)
{
	if(a.pos==b.pos) return a.cost<b.cost;
	return a.pos<b.pos;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++)
	{
		x=read();y=read();
		a[++tot].cost=x;a[tot].cnt=1;a[tot].pos=x*2;
		a[++tot].cost=x+y;a[tot].cnt=2;a[tot].pos=x+y;
	}
	sort(a+1,a+tot+1,cmp);
	for(int i=1;i<=tot;i++)
	{
		if(a[i].cnt==1&&m>=a[i].cost) ans++,m-=a[i].cost;
		if(a[i].cnt==2&&m>=a[i].cost)
		{
			t=m/a[i].cost;
			ans+=t*2,m-=t*a[i].cost;
		}
	}
	printf("%lld",ans);
	return 0;
}
