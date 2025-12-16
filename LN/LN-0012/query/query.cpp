#include <iostream>
#define ull unsigned long long
#define int long long
const int N=5e4+5;
int n,Q,a[N],q[N],s[N];
signed main()
{
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    std::cin.tie(0)->sync_with_stdio(0);
    std::cin>>n;
    for(int i=1;i<=n;i++) std::cin>>a[i],s[i]=s[i-1]+a[i];
    std::cin>>Q;
    for(int i=1,L,R;i<=Q;i++)
    {
        std::cin>>L>>R;
        ull ans=0;
        for(int j=1;j<=n;j++)
        {
            int hd=1,tl=0;
            int mx=-1e18;
            for(int k=1;k<=n;k++)
            {
                while(hd<=tl&&q[hd]<k-R) hd++;
                if(k-L>=0&&k-L<j)
                {
                    while(hd<=tl&&s[q[tl]]>s[k-L]) tl--;
                    q[++tl]=k-L;
                }
                if(hd<=tl&&k>=j) mx=std::max(mx,s[k]-s[q[hd]]);//,printf("gans[%d,%d]\n",q[hd]+1,k);
            }
//            printf("mx %d = %d\n",j,mx);
            ans^=(ull)j*mx;
        }
        std::cout<<ans<<'\n';
    }
}