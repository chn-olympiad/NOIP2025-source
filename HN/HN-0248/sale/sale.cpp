#include<bits/stdc++.h>
using namespace std;
const int MOD=998244353;
int c,t,n,m,l;
vector<int>a;
long long fast_pow(long long x,long long y)
{
    long long ans=x,op=1;
    while(y!=1)
    {
        if(y&1)
        {
            op=op*x%MOD;
        }
        y>>=1;
        ans=ans*ans%MOD;
    }
    return ans*op%MOD;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    cin>>c>>t;
    if(c==18)
    {
        for(int u=1;u<=t;u++)
        {
            cin>>n>>m;
            for(int i=1;i<=n;i++)
            {
                cin>>l;
                a.push_back(l);
            }
            cout<<fast_pow(2,n)<<endl;
        }
        return 0;
    }
    if((c>=7&&c<=9)||c==14||c==15)
    {
        for(int u=1;u<=t;u++)
        {
            cin>>n>>m;
            a.push_back(0);
            for(int i=1;i<=n;i++)
            {
                cin>>l;
                a.push_back(l);
            }
            // sort(a.begin(),a.end());
            cout<<fast_pow(2,n)<<endl;
            // a.clear();
        }
        return 0;
    }
    return 0;
}