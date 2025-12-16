#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
int n,a[20],p[20],ans;
bool ok[20][20];
int getans()
{
    memset(ok,0,sizeof(ok));
    int res = 0;
    for(int i = n;i >= 1;i--)
    {
        ok[i][a[i]] = 1;
        for(int j = 0;j < n;j++)
            ok[p[i]][j] |= ok[i][j];
        for(int j = 0;j <= n;j++)
            if(!ok[i][j])
            {
                res += j;
                break;
            }
    }
    return res;
}
void dfs(int x)
{
    if(x > n)
    {
        ans = max(ans,getans());
        return;
    }
    for(int i = 0;i < n;i++)
    {
        a[x] = i;
        dfs(x+1);
    }
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T,ppp; scanf("%d",&T);
    while(T--)
    {
        scanf("%d%d",&n,&ppp);
        for(int i = 2;i <= n;i++) scanf("%d",&p[i]);
        dfs(1); cout << ans << endl;
    }
    return 0;
}
