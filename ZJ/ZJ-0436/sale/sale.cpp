#include <bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int MOD=998244353;
int qp(int base,int n)
{
    int res=1;
    while(n)
    {
        if(n&1)
        {
            res=(ll)res*base%MOD;
        }
        base=base*base%MOD;
        n>>=1;
    }
    return res;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        int n,m;
        cin>>n>>m;
        vector<int> a(n);
        bool allsame=true;
        for(int &i:a)
        {
            cin>>i;
            if(i!=a[0]) allsame=false;
        }
        if(allsame)
        {
            cout<<qp(2,n)<<"\n";
            continue;
        }
        if(n<=10)
        {
            vector<ll> dp(m+1,0);
            int res=0;
            for(int _=0;_<1<<n;++_)
            {
                fill(dp.begin(),dp.end(),0);
                priority_queue<pair<int,int>> q;
                for(int j=0;j<n;++j)
                {
                    if(_>>j&1)
                    {
                        q.emplace(a[j]<<1,a[j]);
                        for(int kk=m;kk>=1;--kk)
                        {
                            ll tmp=dp[kk-1]+a[j];
                            if(tmp>dp[kk])
                            {
                                dp[kk]=tmp;
                            }
                        }
                    }
                    else
                    {
                        q.emplace(a[j],a[j]);
                        for(int kk=m;kk>=2;--kk)
                        {
                            ll tmp=dp[kk-2]+a[j];
                            if(tmp>dp[kk])
                            {
                                dp[kk]=tmp;
                            }
                        }
                    }
                }
                int mm=m;
                ll res2=0;
                while(!q.empty())
                {
                    int val=q.top().second;
                    int cost=(val==q.top().first)?2:1;
                    q.pop();
                    if(mm<cost) continue;
                    mm-=cost;
                    res2+=val;
                    if(!mm) break;
                }
                if(dp[m]==res2) ++res;
            }
            cout<<res<<"\n";
            continue;
        }
    }
}
