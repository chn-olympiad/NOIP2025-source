#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,P=998244353;
bool flag_A;
int n,m,res,tot,a[N];
void solve(){
    cin>>n>>m;
    flag_A=true;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(i>1&&a[i]!=a[i-1]) flag_A=false;
    }
    if(flag_A){
        res=1;
        for(int i=1;i<=n;i++)
            res=res*2%P;
        cout<<res%P<<"\n";
    }
    else cout<<0<<"\n";
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--) solve();
    return 0;
}