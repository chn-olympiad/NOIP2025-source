#include<bits/stdc++.h>
using namespace std;
#define N 5050
#define MOD 998244353 
int n,m;
int pow(int x,int y)
{
	long long s=1;
	for(int i=1;i<=y;i++)
	  s=s*x;
	return s;
}
struct abc
{
	int a,w,i;
}w[N];
double chu(int a,int b)
{
	double a1=a,a2=b;
	return a1/a2;
}
int abcde(abc x,abc y)
{
	if(chu(x.a,x.w)!=chu(y.a,y.w))
	  return chu(x.a,x.w)>chu(y.a,y.w);
	if(x.a!=y.a)
	  return x.a>y.a;
	return x.i<y.i;
}
int sss;
void mai(int k,int s,int q)
{
	if(k>=n+1)
	  {
		/*if(q>=w[k].w)
		  s=s+w[k].a;*/
		sss=max(sss,s);
		return ;
	  }
	if(q>=w[k].w)
	  mai(k+1,s+w[k].a,q-w[k].w);
	mai(k+1,s,q);
}
int abcd()
{
	sss=0;
	mai(1,0,m);
	abc e[N];
	for(int i=1;i<=n;i++)
	  {
	  	e[i].a=w[i].a;
	  	e[i].w=w[i].w;
	  }
	sort(e+1,e+n+1,abcde);
	int s=0,q=m;
	for(int i=1;i<=n;i++)
	  {
	  	if(q>=e[i].w)
	  	  {
	  	  	s=s+e[i].a;
			q=q-e[i].w; 
			}
	  }
	if(sss<=s)
	  {
	  	/*for(int i=1;i<=n;i++)
	  	  cout<<w[i].w<<" ";
	  	cout<<endl;*/
	  	return 1;
	  }
	return 0;
}

int main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
	  cin>>n>>m;
	  for(int i=1;i<=n;i++)
	    {
	  	  cin>>w[i].a;
	  	  w[i].i=i;
	    }
	  int s=0;
	  for(int i=0;i<pow(2,n);i++)
	    {
	  	  int x=i;
		  for(int j=1;j<=n;j++)
		    w[j].w=0;
	  	  for(int j=1;j<=n;j++)
	  	    {
	  	  	  if(x<=0)
	  	  	    break;
	  	  	  w[j].w=x%2;
	  	  	  x=x/2;
			}
		  for(int j=1;j<=n;j++)
		    w[j].w=w[j].w+1;
	      s=s+abcd();
	      s=s%MOD;
	    }  
	  cout<<s<<endl;
    }
}
