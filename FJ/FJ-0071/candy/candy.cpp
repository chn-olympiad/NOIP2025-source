#include<bits/stdc++.h>
using namespace std;
const long long N=1e5+11,INF=0x7fffffffffffff;//long long
struct zhx{
	long long x,y,c;
	bool b;
}c[N];
bool cmp(zhx a,zhx b)
{
	return a.x<b.x;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,minn=INF,dan=0,minx=0,y,ans,anss;
	cin>>n>>m;
	for(long long i=1; i<=n; i++)
	{
		scanf("%lld%lld",&c[i].x,&c[i].y),c[i].c=c[i].x+c[i].y;
		if(c[i].c<minn)
			minn=c[i].c,minx=i;
	}
	y=m%minn,dan=m/minn*2ll;
	anss=ans=dan;
	sort(c+1,c+1+n,cmp);
	for(long long i=1; i<=n; i++)
	{
//		if(i==minx)
//			continue;
		if(c[i].x>=minn)
			break;
		if(y<c[i].x)
		{
			if(anss>0)
				y+=minn,ans-=2ll,anss--;
			else
				break;
		}
		y-=c[i].x,ans++;
		dan=max(dan,ans);
	}
	cout<<dan;
	return 0;
}
/*

2 10
4 1
3 3


3 15
1 7
2 3
3 1

¼üÅÌÊµÔÚÌ«ÓÄÄ¬ÁË
9:06 

*/
