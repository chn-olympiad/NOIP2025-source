#include<bits/stdc++.h>
using namespace std;
long long s,m,minn,minm=LONG_LONG_MAX;
int n,x[100010],i,j=1;
struct cd{int x,y,i,j;}xy[100010];
bool cp(cd a,cd b){return a.x<b.x;}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	for(i=1;i<=n;i++)
	{
		scanf("%d%d",&xy[i].x,&xy[i].y),xy[i].i=i;
		if(xy[i].x+xy[i].y<minm)
			minn=i,minm=xy[i].x+xy[i].y;
	}
	sort(xy+1,xy+n+1,cp);
	for(i=1;i<=n;i++)
		if(xy[i].i==minn)
			{minn=i;break;}
	while(xy[j].x*2<=xy[minn].x+xy[minn].y&&j<=n&&m>=xy[j].x)
		s++,m-=xy[j].x,xy[j].j++,j++;
	if(xy[minn].j)swap(xy[minn].x,xy[minn].y),xy[minn].j=0;
	s+=(m/(xy[minn].x+xy[minn].y))*2;
	m-=(m/(xy[minn].x+xy[minn].y))*(xy[minn].x+xy[minn].y);
	for(i=1;i<=n;i++)
	{
		if(xy[i].j==0&&xy[i].x<=m)
			m-=xy[i].x,s++;
		if(xy[i].j&&xy[i].y<=m)
			m-=xy[i].y,s++;
	}
	cout<<s;
	return 0;
}
