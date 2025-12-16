#include<bits/stdc++.h>
using namespace std;
#define M 100001000
#define N 110000
long long f[M];
struct abc
{
	long long a,b;
}a[N];
int dou(long long x1,long long y1,long long z1)
{
	double x2=x1,y2=y1,z2=z1;
	if((x2/y2)>(z2/2))
	  return 1;
	return 0;
}
int abcd(abc x,abc y)
{
	return x.a<y.a;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	int n,m;
	cin>>n>>m;
	long long minn=0x3f3f3f3f;
	for(int i=1;i<=n;i++)
	  {
	    cin>>a[i].a>>a[i].b;
	    minn=min((a[i].a+a[i].b),minn);
	  }
	//cout<<minn<<endl;
	sort(a+1,a+n+1,abcd);
	/*for(int i=1;i<=n;i++)
	  cout<<a[i].a<<" "<<a[i].b<<endl;*/
	f[0]=0;
	int t=0;
	for(int i=1;i<=n;i++)
	  {
	  	 int t1=t+a[i].a;
	  	 for(int j=t+1;j<=t1;j++)
	  	   f[j]=f[t];
	  	 f[t1]=f[t]+1;
	  	 t=t1;
	  	 if(dou(f[t1],t1,minn)==1)
	  	   break;
	  }
	/*for(int i=0;i<=t;i++)
	  cout<<i<<" "<<f[i]<<endl;*/
	long long s=0;
	for(int i=0;i<=m/minn;i++)
	  {
	  	if((m%minn+i*minn)>t)
	  	  break;
	  	long long x=0;
	  	x=x+m/minn*2-i*2;
	  	x=x+f[m%minn+i*minn];
	  	/*if(x>s)
	  	  {
	  	  	cout<<i<<" "<<x<<endl;
	  	  	cout<<m/minn<<endl;
			}*/
	  	s=max(x,s);
	  }
	cout<<s<<endl;
}
