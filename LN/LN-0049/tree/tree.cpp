#include<bits/stdc++.h>
using namespace std;

long long T , n , m , ez[8005] ,fa[8005];

int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%lld",&T);
    while(T--)
    {
        long long ans = 0;
        scanf("%lld%lld",&n , &m);
        for(int i = 2 ; i <= m ; i++)
        {
            scanf("%lld",fa[i]);
            ez[fa[i]]++;
        }
        for(int i = 1 ;i <= n ; i++)
        {
            ans += 1 + ez[i];
        }
        for(int i = 1 ; i <= n ; i++)
        {
            ez[i] = 0;
            fa[i] = 0;
        }
        printf("%lld\n",ans);
    }
    return 0;
}
