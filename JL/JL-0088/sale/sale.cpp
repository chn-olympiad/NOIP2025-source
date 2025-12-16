#include<bits/stdc++.h>
using namespace std;
int c,t,n,m,a[6000];

int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    for(int i = 1 ;i <= t ;i++){
        cin >> n >> m;
        for(int j = 1;j <= n;j++) cin >> a[j];
        cout << m * n << endl;
    }
    return 0;
}
