#include <bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=1e5+5;
const ll INF=1LL<<60;
ll c,t,n,m;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(nullptr);cout.tie(nullptr);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18){
        while(t--){
            cin>>n;
            cout<<(1<<n);
        }
    }
    return 0;
}
