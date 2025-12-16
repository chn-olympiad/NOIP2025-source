#include <iostream>
#include <cstdio>
#include <string>
#include <cstring>
#include <algorithm>
#include <cmath>
#include <vector>
#include <map>
#include <queue>
#define ll long long
using namespace std;
struct node
{
	ll x,y,he;
	bool flag;
}q[100010];
//ll z[200010];
ll n,m;
bool cmp1(node a,node b)
{
	return a.he<b.he;
}
bool cmp2(node a,node b)
{
	return a.x<b.x;
}
ll ans=0;
ll re();
void wr(ll x);
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=re(),m=re();
	for(int i=1;i<=n;i++)
	{
		q[i].x=re(),q[i].y=re();
		q[i].he=q[i].x+q[i].y;
	}
	sort(q+1,q+1+n,cmp1);
	ll kans=m/q[1].he;
//	cout<<q[1].x<<" "<<q[1].y<<" "<<q[1].he<<endl;
	m%=q[1].he;
	node tem=q[1];
	ans=kans*2;
	sort(q+1,q+1+n,cmp2);
	int chflag=0;
	for(int i=1;i<=n;i++)
	{
		if(m>=q[i].x)
		{
			ans++;
			m-=q[i].x;
		}
		else if(tem.he>q[i].x+q[i+1].x && kans)
		{
//			cout<<tem.he<<" 2"<<endl;
			m=m+tem.he-q[i].x-q[i+1].x;
			i++;
			kans--;
//			ans+=2;
		}
		else if(q[i].x<tem.y && !chflag)
		{
			m=m+tem.y-q[i].x;
			chflag=1;
		}
	}
	wr(ans);
	putchar('\n');
	return 0;
}
ll re()
{
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0' || ch>'9')
	{
		if(ch=='-') f=-1;
		ch=getchar();
	}
	while('0'<=ch && ch<='9')
	{
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}
void wr(ll x)
{
	if(x>9)
	{
		wr(x/10);
	}
	putchar(x%10+'0');
}

