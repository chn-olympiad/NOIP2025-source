#include<iostream>
#include<cstdio>
#include<cstring>
#include<queue>
#include<algorithm>
#define int long long
using namespace std;
int n,m;
struct nx
{
	int x,y;
}a[100010];
int minn=1e11;
int xx,yy;
bool gz(nx x1,nx x2)
{
    return x1.x<x2.x;
}
int cnt,ans;
int flag;
signed main()
{
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
   cin>>n>>m;
   for (int i=1;i<=n;i++)
   {
     scanf("%lld%lld",&a[i].x,&a[i].y);
     if (a[i].x+a[i].y<minn || (a[i].x+a[i].y==minn && a[i].x<xx))
     {
          xx=a[i].x,yy=a[i].y;
          minn=a[i].x+a[i].y; 
     }
   }
   for (int i=1;i<=n;i++)
   	 if (xx==a[i].x && yy==a[i].y)
   	 	 a[i].x=1e10,a[i].y=1e10;
   sort(a+1,a+n+1,gz);
   for (int i=1;i<=n-1;i+=2)
   {
       if (a[i].x+a[i+1].x<minn)
           ans+=2,m=m-a[i].x-a[i+1].x;
       else
       {
          cnt=i;
          flag=1;
          break;
       }	 
   }
   int num=m/minn;
   m=m%minn;
   ans+=num*2;
   if (flag==1)
   {
    if (m>=xx)
     ans++,m-=xx; 
    if (m>=a[cnt].x)
     ans++;
    else 
      ans+=max((m+a[cnt-1].x)/minn*2,(long long)1)-1; 	 
   }
   else 
   {
      if (m>=xx)
      	 ans++;
   }
   cout<<ans; 
   return 0;
}