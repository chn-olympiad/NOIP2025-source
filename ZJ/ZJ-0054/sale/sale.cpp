#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,T;
int n,m;
long long mul2[1000010];
struct node
{
    int op,key,val,id;
}a[1000010];
bool cmp(node a,node b)
{
    if(a.key==b.key&&a.val==b.val) return a.id<b.id;
    if(a.key==b.key) return a.val>b.val;
    return a.key>b.key;
}
int vis[1000010];
void pd(long long &x)
{
    if(x>=mod) x-=mod;
    return ;
}
long long ans;
long long mul[1000010],inv[1000010];
long long binpow(long long a,long long b)
{
    long long res=1;
    while(b)
    {
        if(b&1) (res*=a)%=mod;
        (a*=a)%=mod,b>>=1;
    }
    return res;
}
long long C(int n,int m)
{
    if(n<0||m<0||n<m) return 0;
    return mul[n]*inv[m]%mod*inv[n-m]%mod;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--)
    {
        scanf("%d%d",&n,&m),mul2[0]=1,ans=0,mul[0]=1;
        for(int i=1;i<=n;i++) mul[i]=mul[i-1]*i%mod;
        inv[n]=binpow(mul[n],mod-2);
        for(int i=n;i>=1;i--) inv[i-1]=inv[i]*i%mod;
        for(int i=1;i<=n;i++) vis[i]=0,pd(mul2[i]=mul2[i-1]<<1);
        for(int i=1;i<=n;i++) scanf("%d",&a[i].val),a[i].key=a[i].val,a[i].id=i;
        for(int i=1;i<=n;i++) a[i+n]=a[i],a[i].key<<=1,a[i].op=1,a[i+n].op=2;
        sort(a+1,a+n+n+1,cmp);
        // for(int i=1;i<=n+n;i++) printf("%d ",a[i].val);
        // printf("\n");
        // for(int i=1;i<=n+n;i++) printf("%d ",a[i].id);
        // printf("\n");
        // for(int i=1;i<=n+n;i++) printf("%d ",a[i].op);
        // printf("\n");
        for(int i=1;i<=n+n;i++)
        {
            if(a[i].op==2) continue;
            int num1=0,num2=0;
            for(int j=1;j<i;j++)
                if(a[j].op==1) num1++;
                else num1--,num2++;
            int nowpos=i+1,num=n-num1-num2-1,s=m-2;
            for(int j=i+1;j<=n+n;j++)
            {
                if(a[j].op==1)
                {
                    vis[a[j].id]=i;
                    continue;
                }
                while(nowpos<=n+n&&(a[nowpos].op==2||a[nowpos].val>=a[j].val-a[i].val))
                    num-=(a[nowpos].op==1),nowpos++;
                if(a[j].id==a[i].id) continue;
                (ans+=C(num1+num2-1,s-num2)*(mul2[num]-1))%=mod;
                (ans+=C(num1+num2-1,s-num2)*(a[i].val<a[j].val))%=mod;
                if(vis[a[j].id]==i) num1++,s--;
                else num1--,num2++;
                // printf("%d %d %lld %d %d %d\n",i,j,ans,num1,num2,s);
            }
        }
        printf("%lld\n",(mul2[n]-ans+mod)%mod);
    }
    return 0;
}