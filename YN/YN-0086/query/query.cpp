#include <iostream>
#include <bitset>
#include <vector>
using namespace std;
const int N=5e4+5;
const long long T=(1<<64)-1;
typedef long long ll;

int n,q;
ll sum[N];

int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1,num;i<=n;i++)
    {
        cin>>num;
        sum[i]=num+sum[i-1];
    }
    cin>>q;
    cout<<T;
    int l,r;
    while(q--)
    {
        ll ans=0;
        cin>>l>>r;
        for(int x=1;x<=n;x++)
        {
            ll res=0;
            for(int i=l;i<=r;i++)
            {
                for(int j=1;j<=n-i+1;j++)
                {
                    if(x>=j&&x<=j+i-1)
                        ans=max(ans,sum[j+i-1]-sum[j-1]);
                }
            }
            ans^=(res*x)%T;
        }
        cout<<ans<<endl;
    }
    return 0;
}
