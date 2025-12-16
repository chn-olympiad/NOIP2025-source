#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define ms(x,y) memset(x,y,sizeof(x))
const int M=51145;
const ll MOD=998244353;
int n,m;
ll a[M],w[M];
int id[M];
ll t[2][M];
int l[2];
ll Pow[M];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int C,T;
    scanf("%d%d",&C,&T);
    while(T--)
    {
        Pow[0]=1;
        scanf("%d%d",&n,&m);
        for(int i=1;i<=n;i++) Pow[i]=Pow[i-1]*2%MOD;
        if(C==18||C==16)
        {
            for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
            cout<<Pow[n]<<"\n";
            continue;
        }
        if((C>=7&&C<=9)||(C>=14&&C<=15))
        {
            for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
            sort(a+1,a+1+n,greater<ll>());
            ll res=0,s=1;
            for(int j=1;j<=n;j++)
            {
                if(a[j]!=a[1]) break;
                s=1;
                for(int i=n;i>1;i--)
                {
                    if(a[i]*2>a[j]) break;
                    s=s*2%MOD;
                }
                res=(res+s)%MOD;
            }
            for(int i=1;i<=n;i++)
                for(int j=i+1;j<=n;j++)
                {
                    int k=1;
                    while(k==i||k==j) k++;
                    if(a[k]>a[i]+a[j]) continue;
                    if(a[k]>=a[i]*2) continue;
                    res=(res+Pow[n-j])%MOD;
                }
            cout<<res+1<<"\n";
            continue;
        }
        for(int i=0;i<n;i++) scanf("%lld",&a[i]);
        int ans=0;
        for(int i=0;i<(1<<n);i++)
        {
            for(int j=0;j<n;j++) w[j]=((i>>j)&1)+1,id[j]=j;
            sort(id,id+n,[](int x,int y) {return (a[x]*w[y]!=a[y]*w[x])?(a[x]*w[y]>a[y]*w[x]):(a[x]>a[y]);});
            ll s=m;
            l[0]=l[1]=0;
            ll v1=0,v2=0,v3=0;
            for(int k=0;k<n;k++)
            {
                int j=id[k];
                if(s<w[j])
                {
                    if(w[j]==2) 
                    {
                        if(v3==0) v3=a[j];
                    }
                    else
                    {
                        if(v1==0) v1=a[j];
                        else if(v2==0) v2=a[j];
                    }
                }
                else s-=w[j],t[w[j]-1][++l[w[j]-1]]=a[j];
            }
            bool flag=true;
            if(!s)
            {
                if(l[0]>=2&&t[0][l[0]-1]+t[0][l[0]]<v3) flag=false;
                if(l[1]>=1&&t[1][l[1]]<v1+v2) flag=false;
            }
            else
            {
                if(l[0]&&t[0][l[0]]<v3) flag=false;
            }
            ans+=flag;
        }
        cout<<ans<<"\n";
    }
    return 0;
}