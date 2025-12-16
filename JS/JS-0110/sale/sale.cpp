#include <bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
bool cmp(long long a,long long b)
{
    return a > b;
}
int c,t,m,n;
long long a[5005],ans;
int p[5005];

long long add2(int z)
{

    long long sum = 1;
    for (int i = 1;i <= z;i++)
    {
        sum = sum << 1;
        sum %= MOD;
    }
    //cout << sum << " " << endl;
    return sum;
    //cout << "  " << sum << " ";

}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    t=1;
    while(t--)
    {
        //初始化
        memset(a,0,sizeof(a));
        memset(p,0,sizeof(p));
        ans = 0;

        cin >> n >> m;
        for (int i = 1;i <= n;i++)
        {
            cin >> a[i];
        }
        cout << add2(n);
    }
    return 0;
}



/*
0 1 5 3 1 2 3 4 5






*/
