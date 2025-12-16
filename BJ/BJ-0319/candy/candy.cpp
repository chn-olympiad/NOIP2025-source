#include<bits/stdc++.h>
using namespace std;
int i,n,mintwo=2100000000,minnow,res=0,nowa,nowb;

long long m;
struct Candy
{
	int x;
	int y;
	bool isy;
	int two;
}c[100005];
bool cmp(const Candy& a,const Candy& b)
{
	//printf("%d %d\n")
	return min((a.x)*2,a.two)<min((b.x)*2,b.two);
}
bool cmp2(const Candy& a,const Candy& b)
{
	if(a.isy)
	    nowa=a.y;
	else
	    nowa=a.x;
	if(b.isy)
	    nowb=b.y;
	else
	    nowb=b.x;
	return nowa<nowb;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d%lld",&n,&m);
	for(i=1;i<=n;++i)
	{
		scanf("%d %d",&c[i].x,&c[i].y);
		c[i].isy=false;
		c[i].two=c[i].x+c[i].y;
		mintwo=min(mintwo,c[i].two);
	}
	sort(c+1,c+n,cmp);
	//for(int i=1;i<=n;++i)
	//{
		//printf("%d %d %d %d\n",c[i].x,c[i].y,c[i].now,c[i].two);
	//}
	for(i=1;i<=n;++i)
	{
		if(c[i].two==mintwo)
			break;
		res++;
		m-=c[i].x;
		c[i].isy=true;
	}
	res+=(m/c[i].two)*2;
	if(m%c[i].two==0)
	    printf("%d\n",res);
	else
	{
		m%=c[i].two;
		sort(c+1,c+n,cmp2);
		for(i=1;i<=n;++i)
		{
			if((m>=c[i].x&&c[i].isy==false)||(m>=c[i].y&&c[i].isy))
			{
				res++;
				if(c[i].isy)
				    m-=c[i].y;
				else
				    m-=c[i].x;
			}
		}
		printf("%d",res);
	}
	
	return 0;
}
