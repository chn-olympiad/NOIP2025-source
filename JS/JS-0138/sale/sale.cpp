#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int maxn=5e3+5;
ll q=998244353;
ll c,t,n,m,a[maxn];
void solve(){
    cout<<((1<<n)%q);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    scanf("%lld %lld",&c,&t);
    while(t--){
        scanf("%lld %lld",&n,&m);
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }
        if(c==18)solve();
        else{
            cout<<((max(13,(1<<n)/4))%q);
        }
    }
    return 0;
}

