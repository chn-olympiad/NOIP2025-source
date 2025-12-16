#include <iostream>
#include <algorithm>
using namespace std;
const long long mod=998244353;
int n,m,t,p[5005],a[5005],ls;
long long cf[5005],c[5005][10005],ans;
long long C(int _n,int _m){
    if(_n>0) return (c[_n][_m]-c[_n-1][_m]+mod)%mod;
    else return c[_n][_m];
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    c[0][0]=1;
    for(int i = 1;i <= 5000;i++){
        c[i][0]=1;
        for(int j = 1;j <= 10000;j++){
            c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
        }
    }
    for(int j = 0;j <= 10000;j++){
        for(int i = 1;i <= 5000;i++){
            c[i][j]=(c[i][j]+c[i-1][j])%mod;
        }
    }
    cf[0]=1;
    for(int i = 1;i <= 5000;i++) cf[i]=cf[i-1]*2%mod;
    cin >> t;
    cin >> t;
    while(t--){
        cin >> n >> m;
        for(int i = 1;i <= n;i++) cin >> a[i];
        sort(a+1,a+n+1,greater<int>());
        p[0]=1;
        for(int i = 1;i <= n;i++){
            p[i]=p[i-1];
            while(p[i]<=n && a[p[i]]*2>=a[i]) p[i]++;
        }
        ans=0;
        for(int i = 1;i <= n;i++){
            ls=1;
            for(int j = i+1;j <= n;j++){
                while(ls<=n && a[ls]>=a[i]-a[j]) ls++;
                if(a[j]*2>a[i] && j-3>=0 && m-i-2>=0 && i>1){
                    if(j-i-2>=0) ans=(ans+(c[j-3][m-i-2]-c[j-i-2][m-i-2]+mod)*(cf[n-max(p[i],ls)+1]-1+mod))%mod;
                    else ans=(ans+c[j-3][m-i-2]*(cf[n-max(p[i],ls)+1]-1+mod))%mod;
                    if(a[j]<a[i]){
                        if(j-i-2>=0) ans=(ans+(c[j-3][m-i-2]-c[j-i-2][m-i-2]+mod))%mod;
                        else ans=(ans+c[j-3][m-i-2])%mod;
                    //cout << m-i-2 << "," << j-3 << "??\n";
                    }
                }
                if(a[j]*2>a[i] && j<p[i] && j-i-1>=0 && m-i-1>=0){
                    //cout << i << "," << j << "," << p[i] << "\n";
                    ans=(ans+C(j-i-1,m-i-1)*(cf[n-max(p[i],ls)+1]-1+mod))%mod;
                    //cout << j-i-1 << "," << m-i-1 << "," << j << "," << ans << "!\n";
                }
            }
            if(m==2 && a[i]*2>a[1] && i>1){
                ans=(ans+1)%mod;
            }
        }
        cout << (cf[n]-ans+mod)%mod << "\n";
    }
    return 0;
}
