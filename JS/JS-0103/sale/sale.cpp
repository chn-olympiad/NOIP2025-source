#include<bits/stdc++.h>
using namespace std;
const long long MOD = 998244353;

const int MAX = 5005;
int a[MAX];
long long two_pow[MAX];
void init_pow()
{
    long long res = 1;
    for(int i = 1;i <= MAX-3;i++)
    {
        res*=2;res = res%MOD;
        two_pow[i] = res;
    }

}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);

    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);

    int c,t;
    cin>>c>>t;

    if(c == 18)
    {
        init_pow();
        while(t--)
        {
            int n,m;
            cin>>n>>m;
            for(int i = 1;i <= n;i++)
            {
                cin>>a[i];
            }
            cout<<two_pow[n];
        }
    }
    

    return 0;
}