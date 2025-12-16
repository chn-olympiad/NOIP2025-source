#include <bits/stdc++.h>
using namespace std;
int c,t,n,m;
int main()
{
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        for(int i=1;i<=n;i++){int a;cin>>a;}
        cout<<pow(2,n)<<"\n";
    }
    return 0;
}
