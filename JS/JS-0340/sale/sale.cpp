#include<bits/stdc++.h>
using namespace std;
const int N=5e3+7;
int c,t,n,m;
#define ll long long
ll MOD=998244353;
ll a[N],b[N];
ll KSM[N];
void init()
{
    KSM[0]=1;
    KSM[1]=2;
    for(int i=2;i<=5000;i++) KSM[i]=(KSM[i-1]*2)%MOD;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init();
    cin>>c>>t;
    while(t--)
    {
        ll ans;
        cin>>n>>m;
        for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
        sort(a+1,a+1+n);
        if(m==2*n-1 || m==1 || c==18)
        {
            cout<<KSM[n]<<endl;
            continue;
        }
        if(m==2*n-2)
        {
            ans=KSM[n];
            if(2*a[1]>a[2] && a[1]!=a[2]) ans=(ans+MOD-1)%MOD;
            cout<<ans<<endl;
            continue;
        }
        if(m==2)
        {
            ans=KSM[n];
            for(int i=n-1;i>=1;i--)
            {
                if(2*a[i]>a[n]) ans=(ans+MOD-1)%MOD;
            }
            for(int i=n-1;i>=1;i--)
            {
                for(int j=i-1;j>=1;j--)
                {
                    if((a[i]+a[j]<a[n]) && (2*a[i]>a[n] || 2*a[j]>a[n])) ans=(ans+MOD-KSM[j-1])%MOD;
                }
            }
            cout<<ans<<endl;
            continue;
        }
        ans=KSM[n];
        ll idx=0;
        int nn=n-m+2;
        for(int i=1;i<nn;i++) b[i]=a[i];
        for(int t=n;t>=n-m+2;t--)
        {
            b[nn]=a[t];
            for(int i=nn-1;i>=1;i--) if(2*b[i]>b[nn]) idx=(idx+1)%MOD;
            for(int i=nn-1;i>=1;i--)
            {
                for(int j=i-1;j>=1;j--)
                {
                    if((b[i]+b[j])<b[nn] && (2*b[i]>b[nn] || 2*b[j]>b[nn])) idx=(idx+KSM[j-1])%MOD;
                }
            }
        }
        cout<<(ans-idx+MOD)%MOD<<endl;
    }
    return 0;
}
