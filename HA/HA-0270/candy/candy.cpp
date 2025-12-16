#include <bits/stdc++.h>
#include <queue>
using namespace std;
struct node{
	int x,y;
}a[100010];
priority_queue< pair<long long,long long> > pp,ppp,pppp;
long long n,m,minn=-1e18,minx=1e18,ans=0,sum=0,maxn=-1e18,aaaa[110];
bool cmp(node aaa,node bbb){if(aaa.x+aaa.y==bbb.x+bbb.y){return aaa.x<bbb.x;}return aaa.x+aaa.y<bbb.x+bbb.y;}
void check()
{
	long long anss=0,summ=0;
	for(int i=1;i<=n;i++) anss+=(aaaa[i]+1)/2*a[i].x+aaaa[i]/2*a[i].y,summ+=aaaa[i];//,cout<<aaaa[i]<<' ';
//	cout<<anss<<endl;
//	cout<<endl;
	if(anss<=m) minn=max(summ,minn);
}
void dfs(int sum,int dd)
{
	if(sum<0)return;
	if(dd>n&&sum==0)
	{
		check();
		return;
	}
	else if(dd>n) return;
	for(int i=0;(i+1)/2*a[dd].x+i/2*a[dd].y<=sum;i++)
	{
		aaaa[dd]=i;
		dfs(sum-(i+1)/2*a[dd].x-i/2*a[dd].y,dd+1);
		aaaa[dd]=0;
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		scanf("%d%d",&a[i].x,&a[i].y);
	}
	if(n<=10)
	{
		dfs(m,1);
		cout<<minn<<endl;
		return 0;
	}
	else
	{
		sort(a+1,a+n+1,cmp);
		sum=m-m/(a[1].x+a[1].y)*(a[1].x+a[1].y);
		ans=m/(a[1].x+a[1].y)*2;maxn=a[1].x+a[1].y;
		for(int i=2;i<=n;i++) pp.push({-a[i].x,-a[i].y});
		int ok=0,now=a[1].y,nex=a[1].x;
		while(1)
		{
			int x=-pp.top().first,xx=-pp.top().second;pp.pop();
			int y=-pp.top().first,yy=-pp.top().second;pp.pop();
			if(x+y<=sum)
			{
				ans+=2;
				sum-=x+y;
				pp.push({-yy,-y});
				pp.push({-xx,-x});
			}
			else if(x+xx<=sum)
			{
				ans+=2;
				sum-=x+xx;
				pp.push({-yy,-y});
				pp.push({-x,-xx});
			}
			else if(y+yy<=sum)
			{
				ans+=2;
				sum-=y+yy;
				pp.push({-y,-yy});
				pp.push({-xx,-x});
			}
			else if(x+y<maxn) 
			{
				sum+=maxn;
				sum-=x+y;
				pp.push({-yy,-y});
				pp.push({-xx,-x});
			}
			else if(x<=sum)
			{
				ans+=1;
				sum-=x;
				pp.push({-y,-yy});
				pp.push({-xx,-x});
			}
			else if(x<now)
			{
				sum+=now;sum-=x;
				swap(now,nex);
				pp.push({-y,-yy});
				pp.push({-xx,-x});
			}
			else if(nex<sum)
			{
				ans+=1;sum-=nex;
				swap(now,nex);
				pp.push({-y,-yy});
				pp.push({-x,-xx});
			}
			else break;
		}
		cout<<ans<<endl;
	}
	return 0;
 } 
