#include<iostream>
#include<cstring>
#define ull unsigned long long
#define int long long
using namespace std;
const int N=50010;
int n,q;
int a[N],psum[N];
int maxn[N];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    cin>>n;
    for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
    for(int i=1;i<=n;i++)psum[i]=psum[i-1]+a[i];
    cin>>q;
    int l,r;
    while(q--)
    {
        scanf("%lld%lld",&l,&r);
        cout<<l<<' '<<r<<endl;
        ull ans=0;
        memset(maxn,0,sizeof maxn);
        for(int i=1;i<=n;i++)//meiju baohanqujian
        {
            for(int j=l;j<=r;j++)//meiju changdu
            {
                for(int k=1;k<=n;k++)//meiju dangqian weizhi
                {
                }
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}
