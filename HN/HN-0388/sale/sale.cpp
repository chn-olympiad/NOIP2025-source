#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5005,mod=998244353;
int f[maxn][maxn],c[maxn][maxn],n,m,a[maxn],pow2[maxn];
int zuhe(int x,int y)
{
    if(x<0||y<0)
        return 0;
    return c[x][y];
}
void init()
{
    // f[0][0]=0;
    for(int i=0;i<=n;i++)
    {
        for(int j=0;j<=n;j++)
        {
          int tot=0;
          for(int k=0;k<=j&&k+i<=m-2;k++)
            tot+=(zuhe(j,k)*zuhe(i,m-2-k-i))%mod,tot%=mod;
            f[i][j]=tot;
        // cout<<i<<" "<<j<<" "<<tot<<"\n";
        }
    }
}
signed main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c[0][0]=1;
    pow2[0]=1;
    for(int i=1;i<=5000;i++)
    {
        pow2[i]=pow2[i-1]*2%mod;
        c[i][0]=1;
        for(int j=1;j<=i;j++)
        {
            c[i][j]=(c[i-1][j-1]+c[i-1][j])%mod;
        }
    }
    // cin>>n>>m;
    // init();
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        if(m<=1)
        {
            cout<<pow2[n]<<"\n";
            continue;
        }
        init();
        sort(a+1,a+n+1);
        int ans=0;
        for(int i=1;i<=n;i++)
        {
            // cout<<a[i]<<" ";
            int pos=0;
            for(int j=i-1;j>=0;j--)
            {
                if(a[j]<=a[i]/2)
                {
                    pos=j+1;
                    // cout<<a[j]<<" "<<a[i]/2<<"\n";
                    break;
                }
            }
            // cout<<pos<<"\n";
            for(int j=pos;j<i;j++)
            {
                if(a[j]==a[i])
                {
                    break;
                }
                int t=a[i]-a[j],pos1=pos;
                for(int k=1;k<pos;k++)
                {
                    if(a[k]>=t)
                    {
                        pos1=k;
                        break;
                    }
                }
                // cout<<pos<<" "<<pos1<<" 114514\n";
                ans+=pow2[pos1-1]*f[n-i][i-j-1]%mod;
                ans%=mod;
                // cout<<ans<<"\n";
            }
            // cout<<ans<<"\n";
        }
        // cout<<"\n";
        cout<<(pow2[n]-ans+mod)%mod<<"\n";;
        // return 0;
    }
}