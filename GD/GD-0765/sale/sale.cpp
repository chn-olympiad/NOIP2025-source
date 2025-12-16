#include<iostream>
#include<cstring>
#include<string>
#include<cstdio>
#include<algorithm>
using namespace std;
const int Max=10001,Mod=998244353;
int read()
{
	int sum=0,f=1;
	char c=getchar();
	while(c<'0'||c>'9'){if(c=='-')f=-1;c=getchar();}
	while(c>='0'&&c<='9'){sum=sum*10+c-'0',c=getchar();}
	return sum*f;
}
struct node
{
	int x,i,w;
}a[Max];
int b[Max*2],pd[Max];// 0可选可不选 1必选 2必不选 
int cnt;
int n,m;
int cmp(node x,node y)
{
	if(x.x!=y.x) return x.x>y.x;
	if(x.w!=y.w) return x.w<y.w; 
	return x.i<y.i;
}
int dfs(int now,int val,int jr)
{
	if(now>=cnt) return 1; 
	long long sum=0;
	int g=pd[a[now].i];
	if(pd[a[now].i]!=1)
	{
		if(pd[a[now].i]==0) pd[a[now].i]=1;
		sum=(sum+dfs(now+1,val,jr))%Mod;
		pd[a[now].i]=g;
	}
	if(val==2&&a[now].w!=2&&pd[a[now].i]!=2)
	{
		jr+=a[now].x;
		for(int i=now+1;i<=n;i++)
		{
			if(a[i].w==1&&pd[a[i].i]!=2)
			{
				jr+=a[i].x;
				break;
			} 
		} 
	}
	if(pd[a[now].i]!=2)
	{
		if(a[now].w==2&&jr!=0&&jr<a[now].x*2) return sum;
		pd[a[now].i]=2;
		if(val-a[now].w<0) sum=(sum+dfs(now+1,val,jr))%Mod;
		else sum=(sum+dfs(now+1,val-a[now].w,jr))%Mod;
		pd[a[now].i]=g;
	}
	return sum;
}
int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	c=read(),t=read();
	while(t--)
	{
		n=read(),m=read();
		cnt=0;
		for(int i=1;i<=n;i++)
		{
			int x;
			x=read();
			a[++cnt].x=x*2,a[cnt].w=1,a[cnt].i=i;
			a[++cnt].x=x,a[cnt].w=2,a[cnt].i=i;
		}
		sort(a+1,a+1+cnt,cmp);
		int ans=0;
		ans=dfs(1,m,0);
		cout<<ans<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;

} 
