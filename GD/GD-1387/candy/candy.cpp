#include<iostream>
#include<cstdio>
#include<algorithm>
#include<cmath>
#include<fstream>
using namespace std;
int n;
long long m,w_temp,w_ans,b[100005];
struct node{
	long long x,y;
	bool operator<(const node p)const
	{
		if(x+y!=p.x+p.y)
			return x+y<p.x+p.y;
		return x<p.x;
	}
}a[100005];
void w_dfs(int u,long long v,long long w_sum)
{
//	printf("dfs(%d,%lld,%lld)\n",u,v,w_sum);
	if(u>n)
	{
		w_ans=max(w_ans,w_sum);
		return;
	}
	long long w_temp=v%(a[u].x+a[u].y);
	w_temp=(v-w_temp)/(a[u].x+a[u].y);
//	printf("w_temp=%lld\n",w_temp);
	for(int i=0;i<=w_temp;i++)
	{
//		printf("i=%d:\n",i);
		w_dfs(u+1,v-i*(a[u].x+a[u].y),w_sum+(i<<1));
		if(v-i*(a[u].x+a[u].y)>=a[u].x)
			w_dfs(u+1,v-i*(a[u].x+a[u].y)-a[u].x,w_sum+(i<<1)+1);
	}
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	scanf("%d %lld",&n,&m);
	for(int i=1;i<=n;i++)
	{
		scanf("%lld %lld",&a[i].x,&a[i].y);
		b[i]=a[i].x;
	}
	if(n<=10&&m<=20)
		w_dfs(1,m,0);
	else
	{
		sort(a+1,a+1+n);
		sort(b+1,b+1+n);
		for(int i=1;i<=n;i++)
		{
			w_temp=m%(a[i].x+a[i].y);
			w_ans+=(m-w_temp)/(a[i].x+a[i].y)*2;
			m=w_temp;
		}
		for(int i=1;i<=n;i++)
		{
			if(m>=b[i])
			{
				w_ans++;
				m-=b[i];
			}
		}
	}
	printf("%lld",w_ans);
	return 0;
}
