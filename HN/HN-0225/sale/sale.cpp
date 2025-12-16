#include<bits/stdc++.h>
using namespace std;
int c,t;
long long P=998244353;
struct
{
    long long yj,w;
}a[500005];
void sovol()
{
    int ans=0;
    long long cnt=1;
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i].yj;
        if(i!=1)
        {
            if(a[i].yj==a[i-1].yj)
            {
                ans++;
            }
        }
    }
    if(ans==n-1)
    {
        for(int i=1;i<=n;i++)
        {
            cnt=cnt*2;
            cnt%=P;
        }
        cout<<cnt;
    }
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        sovol();
    }
    return 0;
}