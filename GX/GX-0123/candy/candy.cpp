#include<iostream>
#include<cstdio>
#include<cmath>
#include<string>
#include<algorithm>
#include<map>
#include<queue>
#include<cstdlib>
#include<ctime>
#define int long long
const int N=325799;
const int mod=1000000007;
using namespace std;
char ch;
int re()
{
	ch=getchar();
	int fgh=1,dfg=0;
	while(ch<'0'||ch>'9')
	{
		if(ch=='-') fgh=-1;
		
	ch=getchar();
    }
    while(ch>='0'&&ch<='9')
    {
		dfg=(dfg<<1)+(dfg<<3)+ch-'0';
		
	ch=getchar();
		}
		return dfg*fgh;
}
int n,m,sum,ans,p,d;
struct ca
{
	int x,y,v;
}a[N];
bool gz1(ca xx1,ca xx2){if(xx1.v!=xx2.v) return xx1.v<xx2.v; else return xx1.x<xx2.x;}
bool gz2(ca xx1,ca xx2){return xx1.x<xx2.x;}
signed main()
{
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
   n=re();
   m=re();
   for(int i=1;i<=n;i++)
   {
	   a[i].x=re();
	   a[i].y=re();
	   a[i].v=a[i].x+a[i].y;
	   }
   sort(a+1,a+n+1,gz1);
   sum=m/a[1].v*2;
   m%=a[1].v;
   if(m>=a[1].x) {sum++; m-=a[1].x; p=1;}
   ans=sum;
   sort(a+2,a+n+1,gz2);
   for(int i=2;i<=n;i++)
   {
	   if(m>=a[i].x) {m-=a[i].x; d++;}
	   else
	   {
		  if(p) m+=a[1].x;
		  else m+=a[1].y;
		  p=1-p;
		  sum--;
		  if(m<a[i].x)
		  {
			  if(p) m+=a[1].x;
		  else m+=a[1].y;
		  p=1-p;
		  sum--;
			  }
		  if(m<a[i].x) break;
		  m-=a[i].x;
		  d++;
		  if(sum<0) break;
	   }
	   ans=max(ans,sum+d);
   }
   cout<<ans;
   return 0;
}
