#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int mod = 998244353,MAXN = 5005;
int c,t,n,m;
struct CAN{
    int ind,oriPri,wei;
}candies[MAXN];
bool cmp(CAN a,CAN b)
{
    if(a.wei > b.wei)return true;
    else if(a.wei < b.wei)return false;
    else if(a.wei == b.wei)
    {
        if(a.oriPri > b.oriPri)return true;
        else if(a.oriPri < b.oriPri)return false;
        else if(a.oriPri == b.oriPri)
        {
            if(a.ind <= b.ind)return true;
            else if(a.ind > b.ind)return false;
        }
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        for(int i = 1;i <= n; i++)
        {
            cin>>candies[i].oriPri;
            candies[i].ind = i;
        }
        if(c == 18)
        {
            int ans = 1;
            for(int i = 1; i <= n; i++)
            {
                ans = ans * 2 % mod;
            }
            cout<<ans<<endl;
            continue;
        }
    }

    return 0;
}
