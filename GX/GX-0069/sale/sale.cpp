#include <iostream>
using namespace std;
int dp[114514],w[114514];
int n,m,a[114514];
void dfs(int one,int two,int pos)
{

}
void solve()
{
    cin >>n >>m;
    for(int i =1; i <= n; i++)
    {
        cin >> a[i];
    }
    bool flag=1;
    for(int i = 2;i <= n;i++)
    {
        if(a[i]!=a[i-1])
            flag=0;
    }
    if(!flag)
        cout << 0;
    else
    {
        cout << n*n;
    }
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,t;
    cin >> c>>t;
    while(t--)
        solve();
    return 0;
}
