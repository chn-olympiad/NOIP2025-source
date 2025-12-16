#include <iostream>
#include <cstdio>
using namespace std;
long long c,t,n,m,a[5005],lzy;
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin >> c >> t;
    for(int i=0;i<t;i++)
    {
        lzy=1;
        cin >> n >> m;
        for(int j=0;j<n;j++)
        {
            cin >> a[j];
            lzy*=2;
            lzy%=998244353;
        }
        cout << lzy << endl;
    }
    return 0;
}
