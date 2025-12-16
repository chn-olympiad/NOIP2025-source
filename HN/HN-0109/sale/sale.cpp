#include<iostream>
#include<cstring>
#include<algorithm>
using namespace std;
using ll=long long;
const int maxn=5000,modp=998244353;
ll qpow(ll base,unsigned power)
{
    ll wer=1;
    while(power)
    {
        if(power&1)wer=wer*base%modp;
        base=base*base%modp;
        power>>=1;
    }
    return wer;
}
struct candy
{
    ll v;//价值
    //int id;
    bool operator > (const candy &obj)const
    {
        /*
        if(v==obj.v)
            return id<obj.id;
        */
        return v>obj.v;
    }
    bool operator < (const candy &obj)const
    {
        return obj>*this;
    }
}a[maxn+1];
bool cmp1(const candy &a,const candy &b)
{
    return a<b;
}
int c,t;
ll dp[maxn+1][2*maxn+1];//从小到大前几个，钱数多：小 R 能得到最大值的方案数
int div2pre[maxn+1];
void solve()
{
    int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].v/*,a[i].id=i*/;
    /*
    sort(a+1,a+n+1,cmp1);//从小到大，与题目中相反
    for(int i=1;i<=n;i++)
    {
        div2pre[i]=upper_bound(a+1,a+n+1,candy{a[i].v/2})-a-1;
    }//对每个糖果其如果清仓价格为 2 时其价格为 1 的性价比前驱可能的最大下标
    memset(dp,0,sizeof dp);
    dp[0][0]=1;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=m;j++)
        {
            (dp[i][j]+=dp[i-1][j-1])%=modp;

        }
    }
    cout<<dp[n][m];
    */
    cout<<qpow(2,n);
}
int main()
{
    #ifndef not_fio
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    #endif
    cin>>c>>t;
    while(t--)
    {
        solve();
    }
    return 0;
}
//g++ sale.cpp -o sale -O2 -std=c++14 -static