#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5007,M = 10007,p = 998244353;
int n,m,a[N],pw[N],fact[N],inv[N];
int qpow(int a,int b){
    int res = 1;
    while(b){
        if(b&1) res = (ll)res*a%p;
        a = (ll)a*a%p,b >>= 1;
    }
    return res;
}
void pre(){
    pw[0] = 1,fact[0] = 1;
    for(int i = 1;i < N;i++) pw[i] = pw[i-1]*2%p;
    for(int i = 1;i < N;i++) fact[i] = (ll)fact[i-1]*i%p;
    inv[N-1] = qpow(fact[N-1],p-2);
    for(int i = N-2;i >= 0;i--) inv[i] = (ll)inv[i+1]*(i+1)%p;
}
ll C(int n,int m){
    if(m > n || m < 0) return 0;
    return (ll)fact[n]*inv[m]%p*inv[n-m]%p;
}
void solve(){
    scanf("%d%d",&n,&m);
    for(int i = 1;i <= n;i++) scanf("%d",&a[i]);
    if(m == 1){
        printf("%d\n",pw[n]);
        return;
    }
    sort(a+1,a+n+1);reverse(a+1,a+n+1);
    ll res = 0;
    for(int i = 1;i <= n;i++){
        for(int k = i+1,P = n+1;k <= n;k++){
            if(a[i] >= a[k]*2) break;
            while(P > k && a[P-1] < a[i]-a[k]) P--;
            res = (res+(ll)pw[n-P+1]*C(k-2,m-i-1)%p)%p;
        }
    }
    printf("%lld\n",(pw[n]-res+p)%p);
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c,T;scanf("%d%d",&c,&T);
    pre();
    while(T--) solve();
    return 0;
}
