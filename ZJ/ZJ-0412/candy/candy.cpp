#include<bits/stdc++.h>
using namespace std;
const long long MAXN=2e9;
const int N=1e5+5;
int n;
long long m,ans=0;
struct node
{
	long long x,y,z;
	int b;
}a[N];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
/*void dfs(int x,long long sum,long long cnt)
{
	if(sum<=0||x==n+1)
	{
		ans=max(ans,cnt-(sum<0));
		return ;
	}
	for(int i=0;i<=sum/a[x].z;i++)
	{
		dfs(x+1,sum-i*a[x].z,i*2+cnt);
		dfs(x+1,sum-i*a[x].z-a[x].x,cnt+i*2+1);
	}
}*/
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	cin>>n>>m;
	int ha=0,hb=0;
	long long mnz=MAXN,mnx=MAXN,bz=0;
	for(int i=1;i<=n;i++)
	{
		scanf("%lld%lld",&a[i].x,&a[i].y);
		a[i].b=i;
		if(a[i].x!=a[i].y)ha=1;
		if(a[i].x<a[i].y)hb=1;
		a[i].z=a[i].x+a[i].y;
		if(a[i].z<mnz||a[i].z==mnz&&a[i].x<a[bz].x)
		{
			mnz=a[i].z;
			bz=i;
		}
		mnx=min(mnx,a[i].x);
	}
	if(ha==0)
	{
		cout<<m/mnx;
		return 0;
	}
	//cout<<mnz<<" "<<mnx<<endl;
	if(n==1||hb==0)
	{
		cout<<m/mnz*2+(m%mnz>=mnx);
		return 0;
	}
	/*if(n<=100&&m<=100)
	{
		dfs(1,m,0);
		cout<<ans;
		return 0;
	}*/
	sort(a+1,a+1+n,cmp);
	for(int i=1;i<=n;i++)
		if(a[i].b==bz){bz=i;break;}
	long long sum=0,num1=0,num2=0,hh=0;
	for(int i=1;i<=n;i++)
	{
		if(a[i].x*2<=mnz)sum+=a[i].x;
		else break;
		if(i==bz)hh=1;
		if(sum<=m)num1=i;
		num2=i;
	}
	if(sum>=m)printf("%lld\n",num1);
	else
	{
		m-=sum;
		ans=num2;
		if(hh==1)
		{
			m+=a[bz].y;
			ans--;
		}
		long long cnt=m/mnz;
		ans=ans+cnt*2;
		m=m-mnz*cnt;
		//cout<<hh<<" "<<bz<<" "<<num2<<endl;
		//cout<<m<<" "<<a[bz].x<<" "<<a[bz].y<<" "<<a[bz].z<<" "<<mnz<<endl;
		int flag=0;
		for(int i=1;i<=num2;i++)if(a[i].y<=m)flag=1;
		if(a[bz].x<=m||a[num2+1].x<=m)flag=1;//,cout<<a[num2+1].x<<"a"<<m<<endl;
		//cout<<flag;
		if(flag==1)printf("%lld\n",ans+1);
		else printf("%lld\n",ans);
	}
	return 0;
}
/*
4 23
3 9
10 1
20 5
10 8

3 15
3 1
1 7
2 3
*/
