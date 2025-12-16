#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cstring>
#include<queue>
#define LL long long
#define LOCAL
using namespace std;
const int N=1e5+10;
LL rd()
{
	LL s=0,g=1;char c=getchar();
	while(!isdigit(c)){if(c=='-')g=-1;c=getchar();}
	while(isdigit(c)){s=(s<<3)+(s<<1)+(c-'0');c=getchar();}
	return s*g;
}
void wt(LL x)
{
	if(x<0){putchar('-');x=-x;}
	if(x>9){wt(x/10);}
	putchar(x%10+'0');
	return ;
}
int n;
LL mnx,mny,id;
LL ans,m;
int flg[N];
struct Candy
{
	LL x,y;
}a[N];
bool cmp1(Candy a,Candy b)
{
	if(a.x+a.y==b.x+b.y)return a.x<b.x;
	else return a.x+a.y<b.x+b.y;
}
bool cmp2(Candy a,Candy b)
{
	return a.x<b.x;
}
struct Node
{
	LL x,id;
	bool operator < (const Node &b) const
	{
		return x<b.x;
	}
}c[N];
int main()
{
	#ifdef LOCAL
		freopen("candy.in","r",stdin);
		freopen("candy.out","w",stdout);
	#endif
	n=rd();m=rd();
	for(int i=1;i<=n;i++)
	{
		a[i].x=rd();
		a[i].y=rd();
	}
	sort(a+1,a+n+1,cmp1);
	mnx=a[1].x,mny=a[1].y,id=0;
	sort(a+1,a+n+1,cmp2);
	for(int i=1;i<=n;i++)
	{
		if(!id&&a[i].x==mnx&&a[i].y==mny)
		{
			id=i;
		}
		if(a[i].x*2<=mnx+mny)
		{
			ans++;
			flg[i]=1;
			m-=a[i].x;
		}
	}
	LL t=m/(mnx+mny);
	ans+=t*2;
	m-=t*(mnx+mny);
	if(flg[id])m+=mny;
	else m+=mnx;
	ans--;
	for(int i=1;i<=n;i++)
	{
		if(flg[i]==1)
		{
			c[i]={a[i].y,i};
		}
		else
		{
			c[i]={a[i].x,i};
		}
	}
	sort(c+1,c+n+1);
	for(int i=1;i<=n;i++)
	{
		if(m>=c[i].x)
		{
			ans++;
			m-=c[i].x;	
		}	
	} 
	wt(ans),puts("");
	#ifdef LOCAL
		fclose(stdin);
		fclose(stdout);
	#endif 
	return 0;
} 
