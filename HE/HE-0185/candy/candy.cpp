#include<bits/stdc++.h>
using namespace std;
struct aa
{
	long long x,y,sum;
	long long id;
};
aa cand[100005];
bool cmp1(aa l,aa r)
{
	return l.x<r.x;
}
bool candy[100005];
long long read()
{
	long long x=0,f=1;
	char h=getchar();
	while(h<'0'||h>'9')
	{
		if(h='-') f=-1;
		h=getchar();
	}
	while(h>='0'&&h<='9')
	{
		x=x*10+(h-'0');
		h=getchar();
	}
	return x*f;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	n=read();m=read();
	long long num=0ll;long long minn=LONG_LONG_MAX;
	long long cnt=0,cntx=0,cnty=0;
	for(long long i=1;i<=n;i++)
	{
		cand[i].x=read();cand[i].y=read();
		cand[i].sum=cand[i].x+cand[i].y;
		cand[i].id=i;
		if(minn>=cand[i].sum)
		{
			cnt=i;
			cntx=cand[i].x;
			cnty=cand[i].y;
			minn=cand[i].sum;
		}
	}
	sort(cand+1,cand+n+1,cmp1);
	bool be=0;
	for(long long i=1;i<=n&&cand[i].x<=(minn/2);i++)
	{
		if(m>=cand[i].x) 
		{
			num++;
			m-=cand[i].x;
			if(cand[i].id==cnt)
			{
				be=1;
			}
		}
	}
	num+=m/minn*2;
	m%=minn;
	for(long long i=1;i<=n&&cand[i].x<=(minn/2);i++)
	{
		if(m+cand[i].x>=minn&&cand[i].id!=cnt)
		{
			num--;
			m+=cand[i].x; 
			num+=m/minn*2;
			m%=minn;
		}
	}
	if(be) 
	{
		if(m>=cnty) num++;
	}
	else
	{
		if(m>=cntx) num++;
	}
	cout<<num;
	return 0;
	fclose(stdin);
	fclose(stdout);
 } 
