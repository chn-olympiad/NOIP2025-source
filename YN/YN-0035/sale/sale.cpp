#include<bits/stdc++.h>
using namespace std;
const int mod=998244353;
int c,t;
int n,m;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&c,&t);
    if(c==18)
    {
        while(t--)
        {
            scanf("%d%d",&n,&m);
            long long ans=1;
            for(int i=1;i<=n;i++)
            {
                int x;
                scanf("%d",&x);
                ans=(ans*2)%mod;
            }
            printf("%lld\n",ans);
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
