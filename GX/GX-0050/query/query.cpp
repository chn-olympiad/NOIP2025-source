#include<bits/stdc++.h>
#define ll long long

using namespace std;
const int N=500005;
int n,q;
int a[N],s[N];
int main()
{
   freopen("query1.in","r",stdin);
   freopen("query.out","w",stdout);
   scanf("%d",&n);
   for(int i=1;i<=n;i++)
   {
     scanf("%d",&a[i]);
     s[i]=s[i-1]+a[i];
   }
   scanf("%d",&q);
   for(int i=1;i<=q;i++)
   {
     int l,r;
     scanf("%d%d",&l,&r);
     ll num=0;
     for(int j=1;j<=n;j++)
     {
       ll tot=-0x7fffffff;
       for(int k=l;k<=r;k++)
       {
         //cout<<k<<" "<<r<<" ";
         int h,e;
         ll tmp=0;
         if(j<k) h=1,e=k,tmp=s[k];
         else h=j-k+1,e=j,tmp=s[e]-s[h-1];
         for(int v=h+1;v<=j;v++)
         {
           e++;
           tmp=max(tmp,tmp-a[v-1]+a[e]);
         }
         //cout<<tmp<<" ";
         tot=max(tot,tmp);
       }
       //cout<<tot<<" ";
       if(num==0) num=j*tot;
       else num^=j*tot;
     }
     cout<<num<<endl;
   }
   return 0;
}

