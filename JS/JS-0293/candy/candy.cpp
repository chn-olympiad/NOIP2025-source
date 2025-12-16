#include<bits/stdc++.h>
using namespace std;
#define F(i,x,y) for(int i=(x);i<=(y);i++)
#define DF(i,x,y) for(int i=(x);i>=(y);i--)
#define int long long
#define lft u<<1
#define rgt u<<1|1
#define PII pair<int,int>
#define x first
#define y second
const int N = 1e5+10;
int n,m,ans;
int a[N],b[N];

struct node
{
	int cost,num;
} buy[N<<1];
int t;

bool cmp(node p,node q)
{
	// p.cost/p.num<q.cost/q.num  
	if(p.cost*q.num==p.num*q.cost)
	  return p.num<q.num;
	return p.cost*q.num<p.num*q.cost;
}

int rd()
{
	int x=0,f=1;char c;c=getchar();
	for(;!isdigit(c);c=getchar())if(c=='-')f=-1;
	for(;isdigit(c);c=getchar())x=(x<<1)+(x<<3)+(c-'0');
	return x*f;
}
void pt(int x)
{
	if(x<0)putchar('-'),x=-x;
	if(x<=9)putchar(x+'0');
	else
	{
		pt(x/10);
		putchar(x%10+'0');
	}
}
void print(int x)
{
	pt(x);puts("");
}
signed main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	
	n=rd(),m=rd();
	F(i,1,n)
	{
		a[i]=rd(),b[i]=rd();
		buy[++t]={a[i],1};
		buy[++t]={a[i]+b[i],2};
	}
	sort(buy+1,buy+t+1,cmp);
	F(i,1,t)
	{
		int cost=buy[i].cost,num=buy[i].num;
		if(m>=cost && num==1)
		{
			ans++;
			m-=cost;
		}
		else
		{
			int cnt=m/cost;
			ans+=cnt*2;
			m-=cost*cnt;
		}
	}
	print(ans);
	return 0;
}
