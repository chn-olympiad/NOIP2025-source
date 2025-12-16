#include <bits/stdc++.h>

using namespace std;
typedef long long ll;
typedef unsigned long long ull;
#define max(a,b) a>b?a:b
ll n,q;ll a[50004],pre[50004],f[9005][1005];
// let it go
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;for(int i=1;i<=n;i++)cin>>a[i],pre[i]=pre[i-1]+a[i];cin>>q;
  /* ull p=1;
    for(int i=1;i<=64;i++)
    {
        p=p*2;
    }
   // cout<<p-1<<endl;
  for(int l=1;l<=n;l++)
   {
       ll sum=0;
       for(int r=l;r<=n;r++)
       {
           sum+=a[r];
           f[l][r-l+1]=sum;
       }
   }
   for(int l=n;l>=1;l--)
   {
       ll sum=0;
       for(int r=l;r>=1;r--)
       {
           sum+=a[r];
           f[l][r-l+1]=
       }
   }*/

    for(int i=1;i<=n;i++)
    {
        for(int len=1;len<=n;len++)
        {
            if(n>1000&&len>32)break;
            f[i][len]=-1e18;
            int st=max(i-len+1,1);
            int x=min(1ll*i,n-len+1);
            for(;st<=x;st++)
            {
                f[i][len]=max(f[i][len],pre[st+len-1]-pre[st-1]);
            }
        }
    }//cout<<1;
    while(q--)
    {
        ll l,r;
        cin>>l>>r;ull lst=0;
        if(l==r)
        {
           if(l==r&&r==1)
           {
               for(int i=1;i<=n;i++)
               {
                   lst^=(ull)a[i]*i;
               }
           }
           else
           {
               for(int i=1;i<=n;i++)
               {
                   if(n<=1000||l<=32)lst^=(ull)f[i][l]*i;
                   else{
                        ll sum=-1e18;
                        int x=min(n-l+1,1ll*i);
                        for(int st=max(1,i-l+1);st<=x;st++)
                        {
                            sum=max(sum,pre[st+l-1]-pre[st-1]);
                        }
                       lst^=(ull)sum*i;
                   }
               }

           }
           cout<<lst<<endl;
        }
        for(int i=1;i<=n;i++)
        {
            ll sum=-1e18;
            for(int len=l;len<=r;len++)
            {
                if(n<=1000||len<=32)sum=max(f[i][len],sum);
                else
                {
                    int x=min(n-len+1,1ll*i);
                    for(int st=max(1,i-len+1);st<=x;st++)
                    {
                        sum=max(sum,pre[st+len-1]-pre[st-1]);
                    }
                }
            }lst^=(ull)sum*i;
        }
        cout<<lst<<endl;
    }
    return 0;
}
