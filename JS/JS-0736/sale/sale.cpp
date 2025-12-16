#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t,n,m,ans;
int a[5005],b[5005],p[5005],cnt[5005];
int f[10005];
//int pow2[5005],j[5005],inv[5005];
int Quick_pow(int x,int y)
{
    int ans=1;
    while(y!=0)
    {
        if( y%2==1 )
            ans=1ll*ans*x%mod;
        x=1ll*x*x%mod;
        y/=2;
    }
    return ans;
}
/*
void Init()
{
    pow2[0]=1;
    for(int i=1; i<=5000; i++)
        pow2[i]=pow2[i-1]*2%mod;
    j[0]=1;
    for(int i=1; i<=5000; i++)
        j[i]=1ll*j[i-1]*i%mod;
    for(int i=0; i<=5000; i++)
        inv[i]=Quick_pow(j[i],mod-2);
}
long long C(int n,int m)
{
    if( m<0 ) return 0;
    return 1ll*j[n]*inv[n-m]%mod*inv[m]%mod;
}
*/
bool cmp(int x,int y)
{
    return a[x]*p[y]>a[y]*p[x];
}
void DFS(int k)
{
    if( k==n+1 )
    {
        int p1=0,p2=0;
        memset(f,0,sizeof f);
        for(int i=1; i<=n; i++)
            for(int j=m; j>=p[i]; j--)
                f[j]=max(f[j],a[i]+f[ j-p[i] ]);
        p1=f[m];
        int mt=m;
        sort(b+1,b+n+1,cmp);
        for(int i=1; i<=n; i++)
            if( p[ b[i] ]<=mt )
            {
                mt-=p[ b[i] ];
                p2+=a[ b[i] ];
            }
            /*
        for(int i=1; i<=n; i++)
            cout<<p[i]<<' ';
        cout<<endl;
        cout<<p1<<' '<<p2<<endl;
        */
        if( p1==p2 ) ans=(ans+1)%mod;
        return;
    }
    p[k]=1;
    DFS(k+1);
    p[k]=2;
    DFS(k+1);
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    //Init();
    scanf("%d%d",&c,&t);
    while( t-- )
    {
        scanf("%d%d",&n,&m);
        for(int i=1; i<=n; i++)
            scanf("%d",&a[i]);
        ans=0;
        //sort(a+1,a+n+1);
        for(int i=1; i<=n; i++) b[i]=i;
        DFS(1);
        printf("%d\n",ans);
        /*
        memset(cnt,0,sizeof cnt);
        for(int i=1; i<n; i++)
        {
            int j=lower_bound(a+1,a+n+1,2*a[i])-a-1;
            cnt[i]+=j-i,cnt[j]-=j-i;
        }
        for(int i=1; i<=n; i++)
            cnt[i]+=cnt[i-1];
        int ans=0;
        for(int i=n-m; i<=n-m/2; i++)
        {
            ans=( ans+1ll*C( n-i, m-n+i )*pow2[ i-cnt[i] ]%mod )%mod;
            cout<<ans<<endl;
            ans=( ans+C( n-i, m-n+i-1 ) )%mod;
            cout<<ans<<endl;
        }
        printf("%d\n",ans);
        */
    }
    return 0;
}
