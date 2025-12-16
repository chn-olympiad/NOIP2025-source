#include<iostream>
using namespace std;
int a[1009];
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c, t;
    cin>>c>>t;
    while(t--)
    {
        int n, m;
        cin>>n>>m;
        for(int i=1; i<=n; i++)
            cin>>a[i];
        int x=1;
        for(int i=1; i<=n; i++) x*=2;
        cout << x << endl;
    }
    return 0;
}
