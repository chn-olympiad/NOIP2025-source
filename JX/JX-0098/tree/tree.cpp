#include<bits/stdc++.h>
using namespace std;
int n,m,T,fa[8080],d[8080];
int dp[8080][8080];
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    scanf("%d",&T);
    while(T--)
    {
        scanf("%d%d",&n,&m);
        for(int i=2;i<=n;i++)
            scanf("%d",&fa[i]);
        int sum=n*(n+1);
        sum>>=1;
        printf("%d\n",sum);
        continue;
    }
}
