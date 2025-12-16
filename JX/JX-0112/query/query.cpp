#include<iostream>
#include<cstdio>
#include<vector>
using namespace std;
#define max(a,b) ((a)>(b)?(a):(b))
const int MAX = 1e6+10;
const int INF = 0x7f7f7f7f;
typedef long long ll;
ll n,q,a[MAX],sum[MAX];
int main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    scanf("%lld",&n);
    for(register int i=1;i<=n;++i)
    {
        scanf("%lld",a+i);
        sum[i]=sum[i-1]+a[i];
    }
    scanf("%lld",&q);
    while(q--)
    {
        ll L,R;scanf("%lld %lld",&L,&R);
        vector<ll> k;
        for(register ll num=1;num<=n;++num)
        {
            ll maxn=-INF;
            for(register ll len=L;len<=R;++len)
            {
                for(register int i=1,j=i+len-1;i<=n&&j<=n;++i,++j)
                {
                    if(num<i||num>j) continue;
                    ll tmp=-INF;
                    tmp=max(sum[j]-sum[i-1],tmp);
                    maxn=max(maxn,tmp);
                }
            }
            if(maxn!=-INF) k.push_back(maxn);
        }
        unsigned long long ans=0;
        //for(int i=0;i<k.size();i++) printf("i=%d k=%lld\n",i+1,k[i]);
        for(register int i=0;i<k.size();++i)
            ans=(ans^((i+1)*k[i]));
        cout<<ans<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
