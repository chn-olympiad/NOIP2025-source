#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct node
{
	int a,b,tag;
}c[200005];
bool cmpa(node x,node y)
{
	return x.a<y.a;
}
bool cmpab(node x,node y)
{
	return x.a+x.b<y.a+y.b;
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int id=0,minn=1e18;
	for(int i=1;i<=n;i++)
	{
		cin>>c[i].a>>c[i].b;
		if(c[i].a+c[i].b<minn)
		{
			minn=c[i].a+c[i].b;
			id=i;
		}
		else if(c[i].a+c[i].b==minn)
		{
			if(c[i].a<c[id].a)
			{
				id=i;
			}
		}
	}
	c[id].tag=1;int mm=m,aa=c[id].a;
	int ans=m/minn*2;
	m%=minn;
	if(m>c[id].a)
	{
		ans++;
	}
	m=mm;
	sort(c+1,c+n+1,cmpa);int qwq=0;
	for(int i=1;i<=n;i++)
	{
		if(c[i].tag) 
		{
			qwq=1;
			continue;
		}
		m-=c[i].a;
		if(m<0) break;
		mm=m;
		int anss=m/minn*2+i;
		m%=minn;
		if(m>aa)
		{
			anss++;
		}
		m=mm;
		ans=max(ans,anss-qwq);
	}
	cout<<ans;
	return 0;
}
//zhong wen shu ru fa zai na li

//mi xue miao,miao miao miao

//Please give me 90+ pts.
