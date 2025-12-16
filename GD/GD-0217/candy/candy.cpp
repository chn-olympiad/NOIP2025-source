#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=2e5+10,inf=1e18;
inline int read()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')f=-1;
		c=getchar();
	}
	while(c>='0'&&c<='9')x=(x<<3)+(x<<1)+(c^48),c=getchar();
	return x*f;
}
int n,m;
struct node{int x,y;}p[N];
bool cmp(node a,node b){return a.x<b.x;}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	int minn=inf;
	for(int i=1;i<=n;i++)p[i].x=read(),p[i].y=read(),minn=min(minn,p[i].x+p[i].y);
	sort(p+1,p+1+n,cmp);
	int sum=0,ans=0;p[0].x=p[0].y=0;
	for(int i=0;i<=n;i++)
	{
		sum+=p[i].x;
		ans=max(ans,(m-sum)/minn*2+i);
	}
	cout<<ans<<endl;
	return 0;
}