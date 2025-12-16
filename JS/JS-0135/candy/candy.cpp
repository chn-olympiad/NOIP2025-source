#include<bits/stdc++.h>
using namespace std;
int n,mn = 2e9,ind,indd;
long long m,res;
struct cand
{
    int x,y;
};cand candy[100005];
bool cmp(cand p,cand q)
{
    return p.x < q.x;
}
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i = 1;i <= n;i++) cin>>candy[i].x>>candy[i].y;
    sort(candy + 1,candy + n + 1,cmp);
    for(int i = 1;i <= n;i++)
    {
        if(candy[i].x + candy[i].y <= mn)
        {
            mn = candy[i].x + candy[i].y;
            ind = i;
        }
    }
    for(int i = 1;i <= n;i++)
    {
        if(candy[i].x <= (mn / 2))
        {
            if(i != ind)
            {
                m -= candy[i].x;
                res++;
            }
        }
        else
        {
            indd = i;
            break;
        }
    }
    res += (m / mn * 2);
    m -= (m / mn * mn);
    if(m >= min(candy[ind].x,candy[indd].x)) res++;
    else if(m + candy[indd - 1].x >= mn) res++;
    cout<<res;
    return 0;
}
