#include<bits/stdc++.h>
#define ll long long

using namespace std;
const int N=100005;
ll n,m;
ll tmp=0x7fffffff,ans=0;
ll x[N],y[N];
priority_queue<ll> q;
int head[10000005],cnt=0;
struct gd
{
   ll next,to;
}e[N*4];
void add(ll u,ll v)
{
   e[++cnt].next=head[u];
   e[cnt].to=v;
   head[u]=cnt;
}
int main()
{
   freopen("candy.in","r",stdin);
   freopen("candy.out","w",stdout);
   scanf("%lld%lld",&n,&m);
   int v=0;
   for(int i=1;i<=n;i++)
   {
     scanf("%lld%lld",&x[i],&y[i]);
     tmp=min(tmp,x[i]+y[i]);
     q.push(-x[i]);
     if(x[i]>10000000) v=1;
     if(y[i]>10000000) v=1;
   }
   if(v==1)
   {
     while(1)
     {
       ll tx=(-1)*q.top(),ty=0x7fffffff; q.pop();
       for(int i=1;i<=n;i++)
       {
         if(x[i]==tx) ty=min(ty,y[i]);
         if(y[i]==tx) ty=min(ty,x[i]);
       }
       int f=0;
       ll p=ty;
       if(ty>(-1)*q.top()) {ty=(-1)*q.top(); f=1;}
       if(tx+ty<=tmp)
       {
          if(tx+ty>m)
          {
            if(m>=min(tx,ty)) ans++;
            break;
          }
          m=m-tx-ty;
          ans+=2;
          if(f==1)
          {
            q.pop();
            q.push(-p);
            ll k=0x7fffffff;
            for(int i=1;i<=n;i++)
            {
              if(ty==x[i]) k=min(k,y[i]);
              if(ty==y[i]) k=min(k,x[i]);
            }
            q.push(-k);
          }
          else
          {
            q.pop();
            q.push(-tx);
          }
       }
       else
       {
         ll t=m/tmp;
         m=m-t*tmp;
         ans+=t*2;
         if(m>=min(tx,ty)) ans++;
         break;
       }
     }
     cout<<ans<<endl;
     return 0;
   }
   for(int i=1;i<=n;i++)
   {
     add(x[i],y[i]);
     add(y[i],x[i]);
   }
   while(1)
   {
     ll tx=(-1)*q.top(),ty=0x7fffffff; q.pop();
     for(int i=head[tx];i;i=e[i].next)
       ty=min(ty,e[i].to);
     int f=0;
     ll p=ty;
     if(ty>(-1)*q.top()) {ty=(-1)*q.top(); f=1;}
     if(tx+ty<=tmp)
     {
        if(tx+ty>m)
        {
          if(m>=min(tx,ty)) ans++;
          break;
        }
        m=m-tx-ty;
        ans+=2;
        if(f==1)
        {
          q.pop();
          q.push(-p);
          ll k=0x7fffffff;
          for(int i=head[ty];i;i=e[i].next)
            k=min(k,e[i].to);
          q.push(-k);
        }
        else
        {
          q.pop();
          q.push(-tx);
        }
     }
     else
     {
       ll t=m/tmp;
       m=m-t*tmp;
       ans+=t*2;
       if(m>=min(tx,ty)) ans++;
       break;
     }
   }
   cout<<ans<<endl;
   return 0;
}
