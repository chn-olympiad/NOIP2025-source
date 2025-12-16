#include<bits/stdc++.h>
#define ll long long 
using namespace std;
const int N=5e5;
const ll mod=998244353;
ll n,m;
int c,t;
ll a[N+5];
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        if(c==18){
            for(int i=1;i<=n;++i){
                cin>>a[i];
            }
            ll summ=1;
            for(int i=1;i<=n;++i){
                summ=summ*2%mod;
            }
            cout<<summ<<'\n';
        }
    }
    return 0;
}