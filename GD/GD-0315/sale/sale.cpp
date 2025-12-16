#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define d double
#define N 50050
#define mod 998244353
ll tp,T,n,m,a[N],w[N],ans,f[305][3005];
struct goods
{
    ll id,val,sle;
    d xjb;
    bool operator <(const goods &tmp)const
    {
        return xjb>tmp.xjb||(xjb==tmp.xjb&&val>tmp.val)||(xjb==tmp.xjb&&val==tmp.val&&id<tmp.id);
    }
}c[N];
template<typename T>inline void read(T &x)
{
    bool f=1;x=0;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=!f;ch=getchar();}
    while(ch>='0'&&ch<='9'){x=(x<<3)+(x<<1)+(ch^48);ch=getchar();}
    x=f?x:-x;return;
}
template<typename T>inline void write(T x)
{
    if(x<0) putchar('-'),x=-x;
    if(x>9) write(x/10);
    putchar(x%10+'0');
    return;
}
ll ksm(ll a,ll b)
{
    ll res=1;
    while(b)
    {
        if(b&1) res=res*a%mod;
        a=a*a%mod;
        b>>=1;
    }
    return res;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(tp),read(T);
    while(T--)
    {
        read(n),read(m);
        for(int i=1;i<=n;i++)
        {
            read(a[i]);
            c[i].val=a[i];
            c[i].id=i;
        }
        if(tp==16||tp==18)
        {
            ans=ksm(2,n);
            write(ans);
            putchar('\n');
        }
        if(tp==17)
        {
            sort(a+1,a+1+n);
            // cout<<a[1]<<" ";
            ans=ksm(2,n);
            if(a[1]*2>a[2]) ans=(ans-1+mod)%mod;
            write(ans);
            putchar('\n');
        }
        if(n<=10)
        {
            for(int sta=0;sta<(1<<n);sta++)
            {
                for(int j=1;j<=n;j++) c[j].id=j,c[j].val=a[j];
                for(int j=1;j<=n;j++)
                {
                    if(sta>>(j-1)&1) c[j].xjb=(d)c[j].val/2,c[j].sle=2;
                    else c[j].xjb=c[j].val,c[j].sle=1;
                }
                sort(c+1,c+1+n);
                ll Iget=0,mm=m;
                for(int i=1;i<=n;i++)
                {
                    if(mm-c[i].sle>=0)
                    {
                        mm-=c[i].sle;
                        Iget+=c[i].val;
                    }
                    // cout<<c[i].xjb<<" "<<c[i].val<<" "<<c[i].sle<<" "<<c[i].id<<endl;
                }
                // cout<<Iget<<" ";
                memset(f,0,sizeof(f));
                for(int j=1;j<=n;j++)
                {
                    for(int k=m;k>=c[j].sle;k--)
                    {
                        f[j][k]=max(f[j][k],f[j-1][k]);
                        f[j][k]=max(f[j][k],f[j-1][k-c[j].sle]+c[j].val);
                    }
                }
                // cout<<f[n][m]<<endl;
                if(Iget>=f[n][m])
                {
                    ans++;
                    ans%=mod;
                }
            }
            write(ans);
            putchar('\n');
        }
    }
    return 0;
}