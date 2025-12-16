#include<bits/stdc++.h>
using namespace std;
const int N = 5e3+5;
const int MOD = 998244353;
int a[N];
inline ii(int n)
{
    long long ct=1;
    for(int i=2;i<=n;i++)
    {
        ct=(ct*i)%MOD;
    }
    return ct;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,m;
        cin>>n>>m;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i];
        }
        cout<<ii(n)<<"\n";
    }
    return 0;
}