#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e3 + 50,p = 998244353;
int n = 0,m = 0,ans = 0;
int mul[N],inv[N];
struct node
{
    int id,val;
}a[N];
bool cmp(node c,node d)
{
    if(c.val == d.val) return c.id < d.id;
    return c.val > d.val;
}
int power(int a,int b)
{
    int res = 1;
    for(;b;b >>= 1)
    {
        if(b&1 == 1) res = (res * a) % p;
        a = (a * a) % p;
    }
    return res;
}
void Init()
{
    mul[0] = inv[0] = 1;
    mul[1] = 1;
    for(int i = 2;i <= N - 50;i++) mul[i] = (mul[i - 1] * i) % p;
    inv[N - 50] = power(mul[N - 50],p - 2);
    for(int i = N - 50;i >= 2;i--) inv[i - 1] = (inv[i] * i) % p;
}
int C(int c,int d)
{
    return (mul[c] * inv[d] * inv[d - 1]);
}
signed main()
{
	freopen("sale.in","r",stdin);
	freopen("sale.out","w",stdout);
    Init();
    int group = 0,t= 0;
    cin >> group >> t;
    while(t--){
    ans = 0;
    cin >> n >> m;
    for(int i = 1;i <= n;i++)
    {
        a[i].id = i;
        scanf("%lld",&a[i].val);
    }
    sort(a + 1,a + n + 1,cmp);
    //for(int i = 1;i <= n;i++) cout << "i:" << i << " val:" << a[i].val << " id:" << a[i].id << "\n";
    int j = 1,k = 1;
    for(int i = 1;i <= n;i++)
    {
        while(a[j + 1].val > 2 * a[i].val) j++;
        while(2 *a[i].val > a[k].val) k++;
        int o_r = i + 1;
        for(int o_l = i -1;o_l > j;o_l--)
        {
            while(a[o_l].val + a[o_r].val < 2 * a[i].val && o_r + 1 <= k) o_r++;
            if(a[o_l].val + a[o_r].val >= 2 * a[i].val) break;
            int cnt = m - 1 - k;
            for(int o1 = 0;o1 <= (o_l - j + k - o_r);o1++)
            {
                ans = (ans + C(j,cnt + o1) % p + C(k - j + 1,o1) % p) % p;;
            }
        }
    }
    cout << ans << "\n";
    }
    return 0;
}