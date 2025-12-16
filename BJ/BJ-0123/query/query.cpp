#include <iostream>
using namespace std;
typedef long long ll;
#define N 50005
ll n,q;
ll L,R;
ll a[N],b[N];

void solve()
{
    unsigned long long ans=0;
    for(int i=1;i<=n;i++)
    {
        ll m=-(1ll<<61);
        for(int len=L;len<=R;len++)
        {
            for(int l=max(1,i-len+1);l<=i;l++)
            {
                int r=l+len-1;
                if(r>n)continue;
                ll sum=b[r]-b[l-1];
                m=max(sum,m);
            }
        }
        //cout<<m<<" ";
        ans^=(m*i);
    }
    cout<<ans<<endl;
}

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        b[i]=a[i]+b[i-1];
    }
    cin>>q;
    for(int i=1;i<=q;i++)
    {
        cin>>L>>R;
        solve();
    }
    return 0;
}
