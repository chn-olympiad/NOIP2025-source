#include<bits/stdc++.h>
using namespace std;
#define MOD 998244353
#define int long long
const int N=1010101;
int a[N];
int sum=0;
int func(int n) {
    sum=0;
    for(int i=1; i<=n; i++) sum+=a[i];
    return sqrt(sum*sqrt(sum))+1;
}
signed main(){
//    freopen("sale.in", "r", stdin);
//    freopen("sale.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c, T;
    cin>>c>>T;
    while(T--){
        int n, m; sum=0;
        cin>>n>>m;
        for(int i=1; i<=n; i++)
            cin>>a[i];
        cout<<func(n)%MOD<<'\n';
    }
}

