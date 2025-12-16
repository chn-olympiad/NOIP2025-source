#include<bits/stdc++.h>

using namespace std;
const int N=100010;
long long n,m,ans,ans1,flag;
struct candy
{
	long long x,y,s;
}c[N];
bool cmp1(candy x,candy y) {return x.s<y.s;}
bool cmp2(candy x,candy y) {return x.x<y.x;}
long long read()
{
	char c=getchar();long long res=0;
	while(!(c>='0'&&c<='9'))
	  c=getchar();
	while(c>='0'&&c<='9')
	  res=res*10+c-'0',c=getchar();
	return res;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		c[i].x=read(),c[i].y=read();
		c[i].s=c[i].x+c[i].y;
	}
	sort(c+1,c+n+1,cmp1);
	long long st=c[1].s,k1=c[1].x,k2=c[1].y;
	//cout<<"----"<<st<<' '<<k1<<' '<<k2<<'\n'; 
	//cout<<m<<'\n';
	sort(c+1,c+n+1,cmp2);
//	for(int i=1;i<=n;i++)
//	{
//		cout<<i<<':'<<c[i].x<<' '<<c[i].y<<'\n';
//	}
	c[n+1].x=10000000000;
	for(int i=1;i<=n/2;i++)
	{
		int now=i*2;
		if(c[now].x+c[now-1].x<=st) ans+=2,m-=c[now].x+c[now-1].x;
		else if(c[now].x+c[now-1].x>st&&c[now-1].x<=k2)
		{
			ans++,m-=c[now-1].x;
			break;
		}
		else
		{
			if(now>2&&c[now-2].s==st) flag=1;
		}
	}
	//cout<<ans<<' '<<m<<'\n';
	ans+=(m/st)*2;
	if(flag&&m%st>=k2) ans++;
	if(!flag&&m%st>=k1) ans++;
	cout<<ans<<'\n';
} 
