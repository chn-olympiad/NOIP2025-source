#include "bits/stdc++.h"
using namespace std;

const int maxn=5e4+10;
const int INF=1e6+10;
long long n,a[maxn],q;
long long k[maxn];
unsigned long long MOD=1;

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++) cin>>a[i];
    cin>>q;
    for(int i=1;i<=63;i++)
        MOD*=2;
    while(q--)
    {
        int l,r;
        cin>>l>>r;
        for(int i=1;i<=n;i++)
        {
            k[i]=-INF;
            for(int p=1;p<=n;p++)
                for(int q=1;q<=p;q++)
                {
                    if(i>=q&&i<=p&&p-q+1>=l&&p-q+1<=r)
                    {
                     //   cout<<i<<' '<<q<<' '<<p<<'\n';
                        long long res=0;
                        for(int u=q;u<=p;u++) res+=a[u];
                        k[i]=max(k[i],res);
                    }
                }
        }
        long long ans=k[1]%MOD;
        for(int i=2;i<=n;i++)
            ans^=(i*k[i])%MOD;
        cout<<ans<<'\n';
  //      for(int i=1;i<=n;i++) cout<<k[i]<<' ';
  //      cout<<'\n';
    }
    return 0;
}
