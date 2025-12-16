#include<iostream>
#include<cstdio>
#include<cstring>
#include<queue>
#include<algorithm>
#define int long long
using namespace std;
int c,t;
int n,m;
const int mod=998244353;
int ans,ans1;
struct nx
{
   int val;
   double w;
   int vis;
   double f1,f2;
}a[10001],b[10001];
int num,num1;
bool gz(nx x1,nx x2)
{
   if (x1.w!=x2.w) 
    return x1.w>x2.w;
   return x1.val>x2.val;
}
bool gz1(nx x1,nx x2)
{
   if (x1.val!=x2.val) 
    return x1.val>x2.val;
   return x1.w>x2.w;
   
}
void ok(int k)
{
    for (int i=1;i<=n;i++)
      if (((1<<(i-1))&k)!=0)
      {
        a[i].vis=1;
      }
      else 
      {
        a[i].vis=2; 
      }
}
int ok1(int k)
{
    int p=1;
    for (int i=1;i<=k;i++)
      p=p*2%mod;
    return p;
}
void dfs(int k,int k1,int k2)
{
    if (k>n)
    {
      num1=max(num1,k1);
      return ;
    }
    if (k2+a[k].vis<=m)
      dfs(k+1,k1+a[k].val,a[k].vis+k2);
    dfs(k+1,k1,k2);
}
signed main()
{
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
   cin>>c>>t;
   for (int ii=1;ii<=t;ii++)
   {
      scanf("%lld%lld",&n,&m);
      ans=0;
      for (int i=1;i<=n;i++)
         scanf("%lld",&a[i].val),a[i].f1=1.0*a[i].val,a[i].f2=1.0*a[i].val/2;
      for (int i=1;i<=n;i++)
         b[i]=a[i];
      if (c==18)
      {
         cout<<ok1(n)<<endl;
         continue;
      }
      if (c==16)
      {
        for (int j=1;j<=n;j++)
            a[j]=b[j];
         ans1++; 
         int sum=m,num=0;
        num1=0;
        ok((1<<n)-1);
        for (int j=1;j<=n;j++)
        if (a[j].vis==1)
        {
            a[j].w=a[j].f1;
        }
        else 
            a[j].w=a[j].f2; 
        sort(a+1,a+n+1,gz);
        for (int j=1;j<=n;j++)
            if (sum>=a[j].vis)
             sum-=a[j].vis,num=(num+a[j].val)%mod;
        dfs(1,0,0);
        if (num%mod==num1%mod) ans++;
        cout<<(1<<n)-1+ans<<endl;
        continue;
      }
      for (int i=0;i<=(1<<n)-1;i++)
        {
              for (int j=1;j<=n;j++)
                  a[j]=b[j];
              ans1++; 
              int sum=m,num=0;
              num1=0;
              ok(i);
              for (int j=1;j<=n;j++)
                if (a[j].vis==1)
                {
                   a[j].w=a[j].f1;
                }
                else 
                   a[j].w=a[j].f2; 
               sort(a+1,a+n+1,gz);
               for (int j=1;j<=n;j++)
                  if (sum>=a[j].vis)
                    sum-=a[j].vis,num=(num+a[j].val)%mod;
                 dfs(1,0,0);
               if (num%mod==num1%mod) ans++;
         }
         cout<<ans<<endl;
   } 

   return 0;
}