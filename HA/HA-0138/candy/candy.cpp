#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+5;
inline ll read()
{
	ll sum=0,f=1;
	char ch=getchar();
	while(!isdigit(ch))
	{
		if(ch=='-') f=-1;
		ch=getchar();	
	} 
	while(isdigit(ch))
	{
		sum=sum*10+ch-'0';
		ch=getchar();
	}
	return sum*f;
}
typedef struct node{
	ll x,y;
	ll sum;
	bool operator<(const node &nd) const
	{
		if(x+y!=nd.x+nd.y)
		return x+y<nd.x+nd.y;
		else return y>nd.y;
	}
}node;
node nd[N];
typedef struct NODE{
	ll w;
	bool operator<(const NODE &E) const
	{
		return w<E.w;
	}
}NODE;
NODE a[N];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	ll n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		nd[i].x=read(),nd[i].y=read();
		nd[i].sum=nd[i].x+nd[i].y;
		a[i].w=nd[i].x;
	}
	sort(nd+1,nd+1+n);
	sort(a+1,a+1+n);
	ll cnt=0;
	ll SUM=m;
	cnt+=m/nd[1].sum*2;
	SUM-=m/nd[1].sum*nd[1].sum;
	int op=1;
	for(int i=1;i<=n;i++)
	{
		if(a[i].w>nd[1].sum) 
		continue;
		if(SUM-a[i].w>=0)
		{
			SUM-=a[i].w;
			cnt++;
		}
		else if(SUM-a[i].w<0) 
		{
			if(op==1)
			{
				if(nd[1].y + SUM >= a[i].w)
				{
				cnt--;
				SUM+=nd[1].y;
				SUM-=a[i].w;
				cnt++;
				op=0;	
				}
				else if(i!=n && nd[1].x+ SUM +nd[1].y >= a[i].w+a[i+1].w)
				{
					cnt--; cnt--;
					SUM+=nd[1].x+nd[1].y;
					SUM-=(a[i].w+a[i+1].w);
					cnt++,cnt++;
					op=1;
				}
			
			}
			else if(op==0)
			{
				if(nd[1].x+ SUM>=a[i].w)
				{
					cnt--;
					SUM+=nd[1].x;
					SUM-=a[i].w;
					cnt++;
					op=1;
				}
				else if(i!=n && nd[1].x+ SUM +nd[1].y >= a[i].w+a[i+1].w)
				{
					cnt--; cnt--;
					SUM+=nd[1].x+nd[1].y;
					SUM-=(a[i].w+a[i+1].w);
					cnt++,cnt++;
					op=0;
				}
				
			}
		}
	}
	cout<<cnt;
	return 0;
}
