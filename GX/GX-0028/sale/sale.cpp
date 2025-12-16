#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N = 1e5+5,mod = 998244353;
ll read(){
    ll a = 1,ans = 0;
    char x = getchar();
    while(x < '0'||x > '9'){
        if(x == '-')a = -1;
        x = getchar();
    }while (x >= '0'&&x <= '9'){
        ans = ans*10 + x-'0';
        x = getchar();
    }
    return a*ans;
}
ll mi[5005];
ll n,m;
ll a[5005];
ll lb(ll x){
    if(a[1] > x)return 0;
    ll l = 1,r = n,ans = 0;
    while(l <= r){
        ll mid = l+r >> 1;
        if(a[mid] < x){
            l = mid+1;
            ans = mid;
        }else r = mid-1;
    }
    return ans;
}
ll rb(double x){
    if(a[n] < x)return n+1;
    ll l = 1,r = n,ans = 0;
    while(l <= r){
        ll mid = l+r >> 1;
        if(a[mid] > x){
            r = mid-1;
            ans = mid;
        }else l = mid+1;
    }
    return ans;
}
int C[5005][5005];
void work(){
    n = read(),m = read();
    mi[0] = 1;
    for(int i = 1;i <= n; i ++)a[i] = read(),mi[i] = mi[i-1]*2%mod;
    sort(a+1,a+1+n);
    //for(int i = 1;i <= n;i ++)cout<<a[i]<<" ";cout<<endl;
    ll ans = 0;
    for(int i = 1;i <= n;i ++){
        ll x = a[i];
        ll p2x = lb(2*x)+1;
        if(n-p2x+1 > m-2)continue;
        for(int k = 0;k+n-p2x+1 <= m-2&&k <= n-p2x+1;k ++){
            ll tmp = 1;
            ll pxy = i;
            for(int j = 1;j < i;j ++){
                if(a[i-1] >= a[j]*2)continue;
                ll y = a[j];
                while(pxy <= n&&a[pxy] <= x+y)pxy++;pxy--;
                if(pxy >= n)break;
                if(pxy >= p2x-1)break;
                tmp = mi[j-1]*C[n-p2x+1][k]%mod*((C[p2x-1-i][n-i-m+2+k] - C[pxy-i][n-i-m+2+k])%mod)%mod;
                //cout<<i<<" "<<j<<" "<<tmp<<endl;
                ans += tmp;ans %= mod;
            }
            ll px2 = rb(a[i-1]/2.0)-1;
            tmp = mi[px2]*C[p2x-i-1][n-i-m+2+k]%mod*C[n-p2x+1][k];
            //cout<<i<<" "<<px2<<" "<<p2x<<" "<<m<<" "<<k<<" "<<tmp<<endl;
            if(i != n)ans = (ans+tmp)%mod;
        }
    }
    printf("%lld\n",(mi[n]-ans+mod)%mod);
}
int main(){
     freopen("sale.in","r",stdin);
     freopen("sale.out","w",stdout);
    ll c = read(),T = read();
    for(int i = 0;i <= 5000;i ++)C[i][0] = C[i][i] = 1;
    for(int i = 2;i <= 5000;i ++){
        for(int j = 1;j <= i;j ++){
            C[i][j] = C[i-1][j] + C[i-1][j-1];
        }
    }
    while(T--){
        work();
    }
    return 0;
}
/*
0 1
5 4
246265333 244638229 387883731 1627104 222404964
*/