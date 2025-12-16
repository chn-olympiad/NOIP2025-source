#include<bits/stdc++.h>
using namespace std;
__int128 ans,MOD=1;
long long f[111111],a[111111],dp[3011][3011];
void write(__int128 T)
{
    if(T==0) return ;
    int t=T%10;
    write(T/10);
    cout<<t;
}
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for(int i=1;i<=64;i++) MOD*=2;
    for(int i=1;i<=n;i++) cin>>a[i],f[i]=f[i-1]+a[i];
    int Q;
    cin>>Q;
    while(Q--)
    {
        ans=0;
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++)
        {
            long long maxn=LLONG_MIN,tmp=LLONG_MIN;
            for(int j=l;j<=r;j++)
            {
                if(dp[i][j])
                {
                    maxn=max(maxn,tmp);
                    continue;
                }
                for(int k=1;k<=n;k++)
                {
                    if(k<=i&&k+j-1>=i&&k+j-1<=n) tmp=max(tmp,f[k+j-1]-f[k-1]);
                    if(k>=i&&k-j>=0&&k-j<i) tmp=max(tmp,f[k]-f[k-j]);
                }
                maxn=max(maxn,tmp);
                dp[i][j]=tmp;
            }
            maxn*=i;
            ans=(ans^maxn+MOD)%MOD;
        }
        write(ans);
        cout<<"\n";
    }
    return 0;
}
