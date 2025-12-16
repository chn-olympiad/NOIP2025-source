#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5;
struct node
{
	int x,y;
}a[N];
int n;
long long m,ans,ans1;
bool cmp(node p,node q)
{
	if(p.x+p.y==q.x+q.y) return p.x<q.x;
	return p.x+p.y<q.x+q.y;
}
bool cmp1(node p,node q)
{
	return p.x<q.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y;
	sort(a+1,a+1+n,cmp);
	//cout<<a[1].x<<" "<<a[1].y<<endl;
	if(a[1].x<a[1].y)
	{
		long long mm=m,ans2=-1;
		ans1=m/(a[1].x+a[1].y)*2;
		m=m%(a[1].x+a[1].y);
		int r=(a[1].x+a[1].y)/2;
		int rr=a[1].y;
		sort(a+1,a+1+n,cmp1);
		for(int i=1;i<=n;i++)
		{
			if(mm-a[i].x>=0)
			{
				mm-=a[i].x;
				ans++;
				if(mm>=rr)
				{
					ans2=max(ans2,ans+1+(mm-rr)/(r*2)*2);
				}
			}
			else break;
		}
		for(int i=1;i<=n;i++)
		{
			if(m-a[i].x>=0)
			{
				m-=a[i].x;
				ans1++;
			}
			else break;
		}
		cout<<max(ans2,max(ans1,ans));
		
	}
	else
	{
		long long mm=m,ans2=-1;
		ans1=m/(a[1].x+a[1].y)*2;
		m=m%(a[1].x+a[1].y);
		int r=(a[1].x+a[1].y)/2;
		int rr=a[1].x;
		sort(a+1,a+1+n,cmp1);
			for(int i=1;i<=n;i++)
			{
				if(m-a[i].x>=0)
				{
					m-=a[i].x;
					ans1++;
				}
				else break;
			}
		for(int i=1;i<=n;i++)
		{
			if(mm-a[i].x>=0&&a[i].x<rr)
			{
				mm-=a[i].x;ans++;
				ans2=max(ans2,ans+mm/(r*2)*2);
			}
			else break;
		}
		ans+=mm/(r*2)*2;
		//cout<<ans2<<endl;
		cout<<max(ans,max(ans1,ans2));
		return 0;
	}
}
