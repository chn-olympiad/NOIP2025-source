#include<bits/stdc++.h>
#define ll long long
#define PI pair<int,int>
using namespace std;
const int mod=998244353;
int read()
{
    int k=1,c=0;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')k=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')c=(c<<3)+(c<<1)+(ch^48),ch=getchar();
    return k*c;
}
int qpow(int a,int b)
{
    ll res=1,po=a;
    while(b)
    {
        if(b&1)res=res*po%mod;
        po=po*po%mod;
        b>>=1;
    }
    return res;
}
int id,t;
int n,m;
int a[5005],f1[5005],f2[5005];
int c[5005][5005];
int C(int x,int y)
{
    if(y==0||x==y)return 1;
    if(x<y)return 0;
    if(c[x][y])return c[x][y];
    c[x][y]=(C(x-1,y)+C(x-1,y-1))%mod;
    return c[x][y];
}
int find(int x)
{
    if(x>a[1])return 0;
    int l=1,r=n;
    while(l<=r)
    {
        int mid=(l+r)>>1;
        if(a[mid]>=x)l=mid+1;
        else r=mid-1;
    }
    return r;
}
int find2(int x,int st)
{
    if(a[n]>=x)return 0;
    int l=st,r=n;
    while(l<r)
    {
        int mid=(l+r)>>1;
        if(a[mid]>=x)l=mid+1;
        else r=mid;
    }
    return n-l+1;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>id>>t;
    while(t--)
    {
        n=read(),m=read();
        for(int i=1;i<=n;i++)a[i]=read();
        stable_sort(a+1,a+1+n,greater<int>());
        for(int i=1;i<=n;i++)
        {
            f1[i]=i-1;//>=a[i]
            f2[i]=find(2*a[i]);//>=2*a[i]
            f1[i]-=f2[i];
            //cout<<a[i]<<" "<<f1[i]<<" "<<f2[i]<<endl;
        }
        ll ans=qpow(2,n);
        //cout<<ans<<endl;
        // for(int i=1;i<=n;i++)
        // {
        //     if(f1[i]+2*f2[i]<=m-2)continue;
        //     for(int k=max(1,f1[i]+f2[i]-m+2);k<=f1[i]+2*f2[i]-m+2;k++)
        //         for(int j=f2[i]+1;j<i;j++)
        //         {
        //             //cout<<i<<endl;
        //             int delta=a[j]-a[i];
        //             if(delta==0)break;
        //             ll x=1ll*C(f2[i],f1[i]+2*f2[i]-m+2-k)*C(f1[i]-j,k-1)*qpow(2,find2(delta,i+1));
        //             ans=(ans-x+(x/mod+1)*mod)%mod;
        //             //ans=(ans-1ll*C(f1[i]-j,k-1)*qpow(2,find2(delta,i+1)))%mod;
        //         }
        // }
            
        printf("%lld\n",ans);
    }
    return 0;
}