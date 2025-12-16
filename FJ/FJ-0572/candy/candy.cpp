#include<bits/stdc++.h>
using namespace std;
int b[100001];
int c[100001];
long long qz[100001];
struct nof{
	long long h;
	int q;
	int hou;
	int w;
}a[1000001];
bool cmp(nof x,nof y)
{
	if(x.h==y.h)
	{
		return x.q>y.q;
	}
	return x.h<y.h;
}
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m,an=0,s=0;
	int i,j,x;
	cin>>n>>m;
	for(i=1;i<=n;i++)
	{
		cin>>a[i].q>>a[i].hou;
		c[i]=a[i].q;
		a[i].h=a[i].q+a[i].hou;
		a[i].w=i;
	}
	sort(a+1,a+n+1,cmp);
	for(i=1;i<=n;i++)
	{
		if(i!=a[1].w)
		{
			s++;
			b[s]=c[i];
		}
	}
	sort(b+1,b+s+1);
	long long ss,m1,m2;
	an=m/a[1].h;
	an=an*2;
	if(m-an*a[1].h>=a[1].q)
	{
		an++;
	}
	for(i=1;i<=s;i++)
	{  m1=m;
	   ss=0;
	qz[i]=qz[i-1]+b[i];
		if(m1<qz[i])
		break;
		m1-=qz[i];
		ss=i;
		m2=m1/a[1].h;
		ss=ss+2*m2;
		if(m1-m2*a[1].h>=a[1].q)
		{
			ss++;
		}
		if(ss>an)
		{
			an=ss;
		}
	}cout<<an;

}
  
