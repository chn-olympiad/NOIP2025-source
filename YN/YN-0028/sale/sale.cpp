#include <bits/stdc++.h>
using namespace std;
int c,t;
long long n,m;
long long a[9999999];
int po(int a){
    int su=1;
    while(a--) su=su*2%998244353;
    return su;
}
int main()
{
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
            memset(a,0,sizeof(a));
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        cout<<po(n)%998244353<<endl;
    }
    return 0;
}
