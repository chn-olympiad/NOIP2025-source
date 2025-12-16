#include <bits/stdc++.h>
using namespace std;
#define int long long
constexpr int maxn = 1e5 + 10;
int even[maxn];
int odd[maxn];
typedef struct candy
{
    int e , o;
    bool operator<(const candy &x)
    {
        return this->e + this->o < x.e + x.o;
    }
}candy;
candy c[maxn];
int n , m;
bool check(int v)
{
    //cerr << v << ":" << endl;
    int sum = 0;
    int s = 1;

    if(v&1)
    {
        //cerr << odd[1] << endl;
        sum += odd[1];
        s = 2;
        v -= 1;
    }
    for(int i = s; i + 1 <= n && v > 0; i += 2)
    {
        //cerr << odd[i] << " ";
        if(odd[i] + odd[i + 1] < (c[1].e + c[1].o))
        {
            sum += odd[i] + odd[i + 1];
            v -= 2;
        }
        else
        {
            break;
        }
    }
    //cerr << endl;
    /*
    if(v&1)
    {
        if(x == n)
        {
            sum += even[1];
            --v;
        }
        else
        {
            sum += odd[x + 1];
            --v;
        }
    }
    */
    //cerr << endl;
    //cerr << v << endl;
    //cerr << (c[1].e + c[1].o) << endl;
    sum += (c[1].e + c[1].o) * (v / 2);
    //cerr << sum << endl;
    if(sum < 0 || sum > m)
    {
        return 0;
    }
    return 1;
}
int binary_ans(int l , int r)
{
    if(l > r)
    {
        return r;
    }
    int mid = l + ((r - l) >> 1);
    if(check(mid))
    {
        return binary_ans(mid + 1 , r);
    }
    return binary_ans(l , mid - 1);
}
signed main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    scanf("%lld%lld",&n,&m);
    for(int i = 1; i <= n; ++i)
    {
        scanf("%lld%lld",odd + i,even + i);
        c[i].e = even[i];
        c[i].o = odd[i];
    }
    sort(c + 1 , c + n + 1);
    sort(odd + 1 , odd + n + 1);
    sort(even + 1 , even + n + 1);
    int ans = binary_ans(0 , m);
    printf("%lld\n",ans);
    return 0;
}
