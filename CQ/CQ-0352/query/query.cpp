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
const string FILE_NAME="query";

void solve()
{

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