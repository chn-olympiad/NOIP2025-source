#include <iostream>
#include <algorithm>
#include <cmath>
#include <cstdio>



//!noip@Nov29,2025:dream
using namespace std;
long long read()
{
	char c;
	long long x=0,f=1;
	c=getchar();
	while(c<'0'||c>'9')
	{
		if(c=='-')
		{
			f=-1;
		}
		c=getchar();
	}
	while(c>='0'&&c<='9')
	{
		x=x*10+(c-'0');
		c=getchar();
	}
	return x*f;
}
struct op
{
	long long x,y,smqiuhe;
	long long id;
}cady[100005];
bool cmp1(op a,op b)
{
	return a.smqiuhe <b.smqiuhe ;
}
bool cmp2(op a,op b)
{
	return a.x <b.x;
}
long long a[100005];
int main()
{
	freopen("candy.in","r",stdin);
	freopen("candy.out","w",stdout);
	long long n,m;
	n=read(),m=read();
	for(int i=1;i<=n;i++)
	{
		cady[i].x =read();
		cady[i].y=read();
		cady[i].id=i;
		cady[i].smqiuhe =cady[i].x+cady[i].y;
	}
	sort(cady+1,cady+1+n,cmp1);
	int zuixiao=cady[1].smqiuhe ;
	int aidi=cady[1].id ;
	int zuixiaox=cady[1].x,zuixiaoy=cady[1].y;
//	cout<<zuixiao<<"ok\n";
	sort(cady+1,cady+1+n,cmp2);
	int l=1,r=n,ans=0;
	while(l<=r)
	{
		int mid=(l+r)/2;
		if(2*cady[mid].x <=zuixiao)
		{
			l=mid+1;
			ans=mid;
//			cerr<<l<<' '<<r<<'\n';
		}
		else
		{
			r=mid-1;
		}
	}
//	cerr<<ans<<"ok";
	bool f=0;
	long long tot=0;
	for(int i=1;i<=ans;i++)
	{
		if(cady[i].id ==aidi)
		{
			f=1;
		}
		m-=cady[i].x;
		tot++;
//		cout<<cady[i].x<<' '<<cady[i].y<<'\n';
		if(m<0)
		{
			tot--;
			printf("%lld",tot);
			return 0;
		}
	}
//	cout<<m<<"------------";
//	cerr<<cady[ans+1].x<<"debug"<<cady[ans+1].x <<"debug";
	long long t=floor(m/zuixiao)*2;
	tot+=t;
//	cerr<<m<<' '<<t<<endl;
	m-=zuixiao*(floor(m/zuixiao));
	for(int i=ans+1;i<=n;i++)
	{
		if(cady[i].x<=m)
		{
			tot++;
			m-=cady[i].x;
		}
		else
		{
			break;
		}
	}
	if(f)
	{
		if(m>=zuixiaoy)
		{
			tot++;
//			cout<<'y';
		}
	}
	else
	{
		if(m>=zuixiaox)
		{
			tot++;
			//cout<<m<<' '<<zuixiaox<<'\n';
		}
	}
//	for(int i=1;i<=n;i++)
//	{
//		if(i<=ans)
//		{
//			a[i]=cady[i].y;
//		}
//		else
//		{
//			a[i]=cady[i].x;
//		}
//	}
//	sort(a+1,a+1+n);
//	for(int i=1;i<=20;i++)
//	{
//		cout<<a[i]<<' ';
//	}
//	cerr<<f<<"ok";
//	cerr<<m<<endl;
//	 l=ans,r=n;
//	 ans=0;
//	 while(l<=r)
//	 {
//	 	int mid=(l+r)/2;
//	 	if(cady[mid].x>=zuixiaox/2&&cady[mid].x<=m)
//	 	{
//	 		cout<<cady[mid].x;
//	 		r=mid-1;
//		 }
//		 else
//		{
//			l=mid+1;
//		}
//	 }
	printf("%lld",tot);
	return 0;
 } 
 /*
  2 10
 4 1
 3 3
 
 3 15
 1 7
 2 3
 3 1
 */
