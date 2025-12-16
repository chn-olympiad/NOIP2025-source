#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll mod=998244353;

int c,t;
int n,m,a[5010],w[5010];

// void solve_greedy()
// {
//     vector<int>x,y,ans;
//     for(int i=1;i<=n;i++)
//     {
//         if(w[i]==1)x.push_back(a[i]);
//         else y.push_back(a[i]);
//     }
//     sort(x.begin(),x.end());
//     sort(y.begin(),y.end());
//     int i=x.size()-1,j=y.size()-1,cost=0;
//     while(x>=1&&y>=0&&cost<=m-2)
//     {
//         if(x[i]+x[i-1]>y[i])
//         {
//             cost+=2;
//             ans.push_back(x[i]);
//             ans.push_back(x[i-1]);
//             i-=2;
//         }
//         else
//         {
//             cost+=2;
//             ans.push_back(y[j]);
//             j--;
//         }
//     }
// }

ll qpow(ll x,ll y)
{
    ll res=1;
    while(y)
    {
        if(y&1)res=res*x%mod;
        x=x*x%mod;
        y>>=1;
    }
    return res;
}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    if(c==0||(7<=c&&c<=9)||(14<=c&&c<=15))
    {
        while(t--)
        {
            cin >> n >> m;
            for(int i=1;i<=n;i++)
                cin >> a[i];
            sort(a+1,a+n+1);
            ll ans=0;
            for(int i=1;i<n;i++)
            {
                if(a[i]>a[n]/2&&a[i]<a[n])
                {
                    int k=lower_bound(a+1,a+n+1,a[n]-a[i])-a;
                    if(i-2>=0)ans=(ans+k*qpow(2,i-2))%mod;
                    else ans=(ans+k)%mod;
                }
            }
            cout << (qpow(2,n)-ans+mod)%mod << '\n';
        }
    }
    // while(t--)
    // {
    //     cin >> n >> m;
    //     for(int i=1;i<=n;i++)
    //         cin >> a[i];
    //     for(int i=0;i<(1<<n);i++)
    //     {
    //         for(int j=0;j<n;j++)
    //         {
    //             if(i&(1<<j))w[j+1]=2;
    //             else w[j+1]=1;
    //         }
    //     }
    // }
    return 0;
}