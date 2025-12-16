#include <bits/stdc++.h>

using namespace std;
int t;
int n,m;
signed main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&t);
    for(int i=1;i<=t;++i)
    {
        scanf("%d%d",&n,&m);
        for(int j=1,x;j<=n-1 && scanf("%d",&x);++j);
        printf("%d\n",2*n-1);
    }
    return 0;
}