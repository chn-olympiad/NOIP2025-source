#include<bits/stdc++.h>
#define int long long
using namespace std;
int read()
{
	int x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9')
	{
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
const int N=2e5+5;
int n,m,mn=2e18,nw;
struct node
{
	int x,y;
}p[N];
bool cmp(node a,node b)
{
	return a.x<b.x;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read();m=read();
	for(int i=1;i<=n;i++)
	{
		p[i].x=read();
		p[i].y=read();
	}
	sort(p+1,p+n+1,cmp);
	for(int i=1;i<=n;i++)
	{
		if(mn>=p[i].x+p[i].y)
		{
			nw=i;
			mn=p[i].x+p[i].y;
		}
	}
	int ans=0,sum=0;
	p[0].x=0;
	for(int i=0;i<=n;i++)
	{
		sum+=p[i].x;
		if(sum>m)break;
		ans=max(ans,i+(m-sum)/mn*2);
	}
	cout<<ans;
	return 0;
}
