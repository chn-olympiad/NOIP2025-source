#include <iostream>
using namespace std;
constexpr int N=5e4+3;
typedef long long ll;
typedef unsigned long long ull;
int a[N];
ll sum[N];
// 迷惑考号
int main()
{
    ios::sync_with_stdio(false);
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    int n;
    cin>>n;
    for (int i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    int q;
    cin>>q;
    while (q--)
    {
        int L,R;
        cin>>L>>R;
        ull aaa=0;
        for (int i=1;i<=n;i++)
        {
            __int128 ans=-1e18;
            for (int len=L;len<=R;len++)
            {
                for (int l=i-len+1;l<=i;l++)
                {
                    int r=l+len-1;
                    ans=max(ans,(__int128)sum[r]-sum[l-1]);
                }
            }
            /*
            for (int l=i-(R-L);l<=i;l++)
            {
                for (int k=(i-l+1);k<=R-L+1;k++)
                {
                    int r=l+k-1;
                    ans=max(ans,(__int128)sum[r]-sum[l-1]);
                }
            }
            */
            //cout<<(ll)ans<<'\n';
            aaa^=ull(i*ans);
        }
        cout<<aaa<<"\n";
    }
}
