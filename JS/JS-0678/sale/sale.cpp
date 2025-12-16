#include<bits/stdc++.h>
using namespace std;
int c,t,n,m;
long long a[100005],use[100005],ans,tot;
const long long mod=998244353;
int ct=0;
struct node
{
    double num;
    long long fst,u;
};
bool cmp(node t1,node t2)
{
    if(t1.num==t2.num)
    {
        return t1.fst>t2.fst;
    }
    return t1.num>t2.num;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--)
    {
        cin >> n >> m;
        for(int i=1;i<=n;i++)
        {
            cin >> a[i];
        }
        long long k=n;
        long long ans=1ll;
        while(k--)
        {
            ans*=2ll;
            ans%=mod;
        }
        cout << ans << '\n';
    }
    return 0;
}
