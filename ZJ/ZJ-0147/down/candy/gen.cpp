#include<bits/stdc++.h>
#define ll long long
using namespace std;
namespace awa
{
    const int N=1e5;

    mt19937_64 gen(random_device{}());
    inline ll rd(const ll l,const ll r){return gen()%(r-l+1)+l;}

    inline void qwq()
    {
        int n=rd(1,10),m=rd(1,100);
        cout<<n<<' '<<m<<'\n';
        for(int i=1;i<=n;++i)
            cout<<rd(1,10)<<' '<<rd(1,10)<<'\n';
    }
}
signed main()
{
    freopen("candy.in","w",stdout);
    return awa::qwq(),0;
}