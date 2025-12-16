#include<bits/stdc++.h>
using int_64=long long;

constexpr int N=1e5;

int o_candy[N+5],e_candy[N+5];

signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    std::ios::sync_with_stdio(0);
    std::cin.tie(0),std::cout.tie(0);

    int n;int_64 m;
    std::cin>>n>>m;

    for(int i=1,x,y;i<=n;++i)
    {
        std::cin>>x>>y;
        o_candy[i]=x;
        e_candy[i]=x+y;
    }
    
    std::sort(o_candy+1,o_candy+1+n);
    std::sort(e_candy+1,e_candy+1+n);

    int p_o=1;
    int_64 sum=0,ans=0;
    while(m>=o_candy[p_o]||m>=e_candy[1])
    {
        ans=std::max(ans,sum+m/e_candy[1]*2+(p_o<=n&&m%e_candy[1]>=o_candy[p_o]));
        if(p_o<n&&o_candy[p_o]+o_candy[p_o+1]<e_candy[1])
        {
            sum+=2;
            m-=o_candy[p_o]+o_candy[p_o+1];
            p_o+=2;
        }
        else break;
    }
    std::cout<<ans<<'\n';
}