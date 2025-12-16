#include <fstream>
using namespace std;
ifstream cin("query.in");
ofstream cout("query.out");
typedef long long ll;
typedef unsigned long long ull;
const ull mod=(1<<64)-1;
const ll NR=3001;
ll n,a[NR],q,lox[NR][NR],l,r,sum[NR];
ull k,ans;
int main()
{
    cin>>n;
    for(ll i=1;i<=n;i++)
    {
        cin>>a[i];
        sum[i]=sum[i-1]+a[i];
    }
    //cout<<endl;
    for(ll i=1;i<=n;i++)
    {
        lox[i][i]=sum[i];
        for(ll j=i+1;j<=n;j++)
        {
            //cout<<i<<j<<endl;
            lox[i][j]=max(lox[i][j-1],sum[j]);
        }
    }
    cin>>q;
    while(q--)
    {
        ans=0;
        cin>>l>>r;
        for(ll i=1;i<=n;i++)
        {
            k=0;
            for(ll z=max(i-l+1,1ll);z<=i;z++)
            {
                if((lox[z+l-1][z+r-1]-sum[z-1]<0))
                   k=(max(k,mod-sum[z-1]+lox[z+l-1][z+r-1]+1));
                k=max(k,(lox[z+l-1][z+r-1]-sum[z-1]+mod)%mod);
                //cout<<k<<" ";
            }
            //cout<<endl<<i<<" "<<k<<" ";
            ans^=(i*k);
        }
        //cout<<endl;
        cout<<ans<<endl;
    }
    return 0;
}
