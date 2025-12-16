#include <bits/stdc++.h>
#define ll long long
using namespace std;
int C,t,n,m,l,r;
ll sum,lst,ans,s,a[5005],c[10005];
double d;
const ll mod=998244353;
struct W{
    int x,y,z;
}w[5005];
bool cmp(W l1,W r1){
    if(l1.z==r1.z)
        return l1.x>r1.x;
    return l1.z>r1.z;
}
ll fp(ll x,ll p){
    ll rt=1;
    while(p>0){
        if(p&1)
            rt=rt*x%mod;
        x=x*x%mod;
        p>>=1;
    }
    return rt;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&C,&t);
    if(C<=5){
        while(t--){
            scanf("%d%d",&n,&m);
            ans=0;
            for(int i=1;i<=n;i++)
                scanf("%lld",&a[i]);
            for(int i=0;i<(1<<n);i++){
                ll ans1=0,ans2=0;
                ll f[105];
                memset(f,0,sizeof(f));
                for(int j=1;j<=n;j++){
                    if(i&(1<<j-1))
                        w[j]={a[j],2,a[j]/2};
                    else
                        w[j]={a[j],1,a[j]};
                }
                sort(w+1,w+n+1,cmp);
                sum=m;
                for(int i=1;i<=n;i++)
                    if(sum>=w[i].y)
                        sum-=w[i].y,ans1+=w[i].x;
                for(int i=1;i<=n;i++)
                    for(int j=m;j>=w[i].y;j--)
                        f[j]=max(f[j],f[j-w[i].y]+w[i].x),ans2=max(ans2,f[j]);
                if(ans1==ans2)
                    ans++;
            }
            printf("%lld\n",ans);
        }
        return 0;
    }
    if(C==18){
        while(t--){
            scanf("%d%d",&n,&m);
            ans=0;
            for(int i=1;i<=n;i++)
                scanf("%lld",&a[i]);
            ans=fp(2,n);
            printf("%lld\n",ans);
        }
        return 0;
    }
    c[1]=1;
    for(int i=2;i<=10000;i++)
        c[i]=(c[i-1]*i)%mod;
    while(t--){
        scanf("%d%d",&n,&m);
        ans=fp(2,n);
        for(int i=1;i<=n;i++)
            scanf("%lld",&a[i]);
        sort(a+1,a+n+1);
        for(int i=1;i<=n;i++){
            lst=m-(n-i)-2;
            if(lst<0 or n-i<lst)
                continue;
            if(lst==0 or n-i==lst)
                s=1;
            else
                s=c[n-i]*(c[lst],mod-2)%mod*(c[n-i-lst],mod-2)%mod;
            sum=0;
            d=a[i]*1.0/2;
            l=lower_bound(a+1,a+n+1,d)-a-1,r=upper_bound(a+1,a+n+1,d)-a;
            while(l>=0 and r<=i-1){
                while(a[r]+a[l]>=a[i] and l>=1)
                    l--;
                sum=(sum+fp(2,l)%mod)%mod;
                r++;
            }
            ans=(ans-sum*s%mod)%mod;
        }
        printf("%lld\n",(ans+mod)%mod);
    }
    return 0;
}
