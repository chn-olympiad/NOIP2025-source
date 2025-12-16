#include<bits/stdc++.h>

#define lowbit(x) ((x)&-(x))
#define ls(x) ((x)<<1)
#define rs(x) (((x)<<1)+1)
// #define int long long
// #define MORE_TEST
// #define TEST_ex
using namespace std;
using ll=long long;
const int mod=998244353,ex_NUM=1;
const string FILE_NAME="candy";

void solve()
{
    int n;
    ll m;
    cin>>n>>m;

    vector<int> a(n+1),b(n+1);
    for (int i=1;i<=n;i++)
        cin>>a[i]>>b[i];

    vector<int> rk(n+1);
    iota(rk.begin(),rk.end(),0);
    sort(rk.begin()+1,rk.end(),
    [&](const int &x,const int &y){
        if (a[x]+b[x]!=a[y]+b[y])
            return a[x]+b[x]<a[y]+b[y];
        return a[x]<a[y];
    });
    int res=a[rk[1]],sum=res+b[rk[1]];
    sort(a.begin()+1,a.end());
    ll ans=m/sum*2;
    m-=m/sum*sum;
    if (m>=res)
    {
        ans++;
        m-=res;
    }
    ll pre_sum=0,pre_ma=0;
    int pre_cnt=0;
    bool flag=true;
    for (int i=1;i<=n;i++)
    {
        if (a[i]==res&&flag)
        {
            flag=false;
            continue;
        }
        pre_sum+=a[i];
        pre_cnt++;
        pre_ma=max(pre_ma,pre_cnt/2*sum+pre_cnt%2*(ans%2?b[rk[1]]:res)-pre_sum);
    }

    m+=pre_ma;
    if (ans%2&&m>=b[rk[1]])
    {
        ans++;
        m-=b[rk[1]];
    }
    ans+=m/sum*2;
    m-=m/sum*sum;
    if (m>=res)
    {
        ans++;
        m-=res;
    }
    cout<<ans;
}

signed main()
{
    cin.tie(nullptr);
    ios::sync_with_stdio(false);

    #ifndef LOCAL
        freopen((FILE_NAME+".in").c_str(),"r",stdin);
        freopen((FILE_NAME+".out").c_str(),"w",stdout);
    #endif

    #ifdef TEST_ex
        freopen((FILE_NAME+to_string(ex_NUM)+".in").c_str(),"r",stdin);
        freopen((FILE_NAME+to_string(ex_NUM)+".out").c_str(),"w",stdout);
    #endif

    auto beg=chrono::high_resolution_clock::now();

    int T=1;

    #ifdef MORE_TEST
        cin>>T;
    #endif

    while (T--)
    {
        solve();
        if (T)
            cout<<'\n';
    }

    auto edn=chrono::high_resolution_clock::now();
    auto dur=edn-beg;
    cerr<<"Time Used : "<<dur.count()/1000000<<"ms\n";

    return 0;
}