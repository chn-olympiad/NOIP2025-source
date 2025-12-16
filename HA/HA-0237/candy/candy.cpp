#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int re()
{
	int x=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-') f=-1;c=getchar();}
	while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
	return x*f;
}
const int N=100010,INF=0x3f3f3f3f3f3f3f3f;
int n,m;
struct node
{
	int x,y,s,flag;
}ns[N];
bool cmp(node a,node b){return a.s<b.s;}
bool cmp2(node a,node b){return a.x<b.x;}
int ans;
bool flag=1;
int dp[110][110];
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=re();m=re();
	for(int i=1;i<=n;i++)
	{
		ns[i].x=re();ns[i].y=re();
		ns[i].s=ns[i].x+ns[i].y;
		if(ns[i].x<ns[i].y) flag=0;
	}
	if(n<=100&&m<=100)
	{
		for(int i=1;i<=n;i++)
		{
			for(int j=1;j<=m;j++)
			{
				for(int k=0;;k++)
				{
					int x=k/2*(ns[i].x+ns[i].y)+(k&1)*ns[i].x;
					if(x>j) break;
					dp[i][j]=max(dp[i][j],dp[i-1][j-x]+k);
				}
			}
		}
		for(int j=1;j<=m;j++) ans=max(ans,dp[n][j]);
		printf("%lld",ans);
		return 0;
	}
	{
		sort(ns+1,ns+1+n,cmp2);
		int minn=INF,sum=0;
		for(int i=1;i<=n;i++) sum+=ns[i].x,minn=min(minn,ns[i].s);
		if(sum<=m) ans=n+(m-sum)/minn*2;
		else ans=0;
		for(int i=n;i>=1;i--)
		{
			sum-=ns[i].x;
			if(sum>m) continue;
			ans=max(ans,(i-1)+((m-sum)/minn*2));
		}
		printf("%lld",ans);
		return 0;
	}
//	for(int i=1;i<=n;i++)
//	{
//		if(ns[i].x>=ns[i].y) ns[i].flag=1,q.push(make_pair(-ns[i].s,i));
//		else ns[i].flag=0,q.push(make_pair(-ns[i].x,i));
//	}
//	while(!q.empty())
//	{
//		int now=q.top().second,z=-q.top().first;q.pop();
//		if(z>m)
//		{
//			if(ns[now].flag==1) q.push(make_pair(-ns[now].x,now)),ns[now].flag=2;
//			continue;
//		}
//		if(ns[now].flag==1)
//		{
//			ans+=m/z*2;m%=z;
//			q.push(make_pair(-ns[now].x,now));ns[now].flag=2;
//		}
//		else if(ns[now].flag==2)
//		{
//			ans+=m/z;m%=z;
//		}
//		else
//		{
//			ans++;m-=z;
//			swap(ns[now].x,ns[now].y);
//			q.push(make_pair(-ns[now].s,now));ns[now].flag=1;
//		}
//	}
	printf("%lld",ans);
	return 0;
}
