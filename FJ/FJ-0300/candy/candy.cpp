#include<bits/stdc++.h>
using namespace std;
const int N=1e5+1;
struct node
{
	long long x;
	int id;
}a[N];
long long n,m,x,buy,minn=1e10+1,mina=1e10+1,ans;
bool cmp(node x,node y)
{
	return x.x<y.x;
}
void read(long long &x)
{
	x=0;bool f=0;
	char c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
			f=1;
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+c-'0';
		c=getchar();
	}
	if(f)
		x=-x;
	return;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	read(n);read(m);
	for(int i=1;i<=n;++i)
	{
		read(a[i].x);read(x);
		a[i].id=i;
		if(x+a[i].x<minn||x+a[i].x==minn&&a[i].x>mina)
		{
			buy=i;
			minn=x+a[i].x;
			mina=a[i].x;
		}
	}
	sort(a+1,a+n+1,cmp);
	//cout<<"m="<<m<<" minn="<<minn<<endl;
	long long temp=0,now=0;
	now=(m/minn)*2;
	temp=m-m/minn;
	if(temp<=mina)
		now++;
	ans=now;
	long long sum=0;
	for(int i=1;i<=n;++i)
	{
	//	if(a[i].id==buy)
		//	continue;
		if(m<a[i].x)
			break;
		m-=a[i].x;
		++sum;
		temp=0,now=0;
		now=(m/minn)*2;
		temp=m-m/minn;
		if(temp<=mina)
			now++;
		ans=max(ans,sum+now);
	}
	cout<<ans;
	return 0;
}
