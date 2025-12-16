#include <iostream>
#include <algorithm>
#include <cstring>
#include <vector>

#define ll long long

using namespace std;

int C,T;

int n,m;
ll ilegals;
ll prices[5005];
vector<int> pair_index;

ll f1(int s,int t)
{
    ll res=1;
    for (int i=s;i<=t;i++) res *= i;
    return res;
}

ll f2(int a,int b)
{
    ll t1,t2;
    t1 = f1(a-b+1,a);
    t2 = f1(1,b);
    ll res = t1/t2;
    return res;
}

bool cmp(ll a,ll b)
{
    return a > b;
}

void solve()
{
    //Init
    pair_index.clear();
    ilegals = 0;

    //memset(prices,)

    //Input
    scanf("%d%d",&n,&m);
    for (int i=0;i<n;i++) scanf("%lld",&prices[i]);
    sort(prices,prices+n,cmp);

    //Check possible pairs
    for (int i=1;i<n;i++)
    {
        if (prices[i-1]/prices[i] < 2) pair_index.push_back(i-1);
    }
    //cout<<pair_index.size()<<endl;

    //Process conditions
    for (int i=0;i<pair_index.size();i++)
    {
        int current = pair_index[i];
        ll k=1;
        ll bk = n - current - 2;
        //cout<<bk<<endl;

        ll need_to_reduce = m - 2;

        if (current * 2 < need_to_reduce) continue;

        ll cnt2 = need_to_reduce-current;

        k = f2(current,cnt2);k *= (1<<bk);

        ilegals += k;
    }

    //Output
    cout<<((1<<n)-ilegals) % 998244353<<endl;

}

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%d%d",&C,&T);
    while (T)
    {
        T--;
        solve();
    }

    return 0;
}
