#include<bits/stdc++.h>
using namespace std;
int n,m,cnt=0;
struct candy{
	int x,y;
}a[1005];
bool b[1005];
bool compare(candy a,candy b)
{
	if(a.x+a.y==b.x+b.y)	return m%(a.x+a.y)==0;
	else return a.x+a.y<b.x+b.y;
}
int main(){
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i].x>>a[i].y;
	}
	
	sort(a+1,a+n+1,compare);
	
	while(m>0)
	{
		int t=m;
		if(!b[1]&&a[1].x<=m)
		{
			m-=a[1].x;
			b[1]=true;
			cnt++;
		}
		if(b[1]&&a[1].y<=m)
		{
			m-=a[1].y;
			b[1]=false;
			cnt++;
		}
		
		if(!b[1]&&a[1].x>m)
		{
			for(int i=2;i<=n;i++)
			{
				if(a[i].x<m&&!b[i])
				{
					m-=a[i].x;
					b[i]=true;
					cnt++;
				}
				if(a[i].y<m&&b[i])
				{
					m-=a[i].y;
					b[i]=false;
					cnt++;
				}
			}
		}
		if(t==m)
			break;
	}
	
	cout<<cnt;
return 0;
}
