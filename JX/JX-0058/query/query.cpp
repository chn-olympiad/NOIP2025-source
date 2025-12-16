#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
typedef unsigned long long ull;

const int N=5e4+10;
const ll INF=0x3f3f3f3f3f3f3f3f;

int a[N];
ll sum[N];

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);

    int n,q;
    cin>>n;
    for(int i=1; i<=n; i++) cin>>a[i],sum[i]=sum[i-1]+a[i];

    cin>>q;
    while(q--)
    {
        int L,R;
        cin>>L>>R;
        
        ull ans=0;
        for(int k=1; k<=n; k++)
        {
            ll maxv=-INF;
            for(int len=L; len<=R; len++)
            {
                int lim=min(k,n-len+1);
                for(int i=1; i<=lim; i++)
                {
                    int j=i+len-1;
                    if(j<k) continue;
                    maxv=max(maxv,sum[j]-sum[i-1]);
                }
            }
            ans=ans^((ull)(maxv*k));
        }
        cout<<ans<<"\n";
    }

    return 0;
}