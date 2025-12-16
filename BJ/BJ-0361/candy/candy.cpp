#include<bits/stdc++.h>
#define ll long long
#define INF 0x7fffffff

using namespace std;

ll n,m,ans;
struct node{
    ll x,y,z;
};
node hugo[100010];

bool compNode_x(node a,node b){return a.x < b.x;}
bool compNode_y(node a,node b){return a.y < b.y;}
bool compNode_z(node a,node b){return a.z < b.z;}

int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    node mxp = {INF,INF,INF};
    for(int i = 1; i <= n; i++)
    {
        scanf("%lld%lld",&hugo[i].x,&hugo[i].y);
        hugo[i].z = hugo[i].x + hugo[i].y;
        if(hugo[i].z < mxp.z)
            mxp = hugo[i];
    }
    ans = (m / mxp.z) * 2;
    m %= mxp.z;
    sort(hugo + 1,hugo + n + 1,compNode_x);
    for(int i = 1; i <= n; i++)
    {
        if(hugo[i].x <= m)
        {
            m -= hugo[i].x,ans++;
        }
        else if(hugo[i].x + hugo[i + 1].x <= m + mxp.z)
        {
            m = m + mxp.z - hugo[i].x - hugo[i + 1].x;
            i++;
        }
        else
            break;
    }
    printf("%lld",ans);
    return 0;
}
