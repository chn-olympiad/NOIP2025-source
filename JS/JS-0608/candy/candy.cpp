#include <bits/stdc++.h>
using namespace std;
int n;
long long m,k,ans,sum;
struct node
{
    int x,y;
}s[100005];
bool cmp1(node a,node b)
{
    return a.x + a.y < b.x + b.y;
}
bool cmp2(node a,node b)
{
    return a.x < b.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%d%lld",&n,&m);
    for (int i = 1; i <= n; i++)
        scanf("%d%d",&s[i].x,&s[i].y);
    sort(s + 1,s + n + 1,cmp1);
    k = s[1].x + s[1].y;
    sort(s + 1,s + n + 1,cmp2);
    ans = m / k * 2;
    for (int i = 1; i <= n; i++)
    {
        sum += s[i].x;
        ans = max(ans,(m - sum) / k * 2 + i);
    }
    printf("%lld",ans);
    return 0;
}
