#include<bits/stdc++.h>
using namespace std;
struct Candy{
    long long v;
    int w, id;
}c[12];
const long long mod=998244353;
long long C, T, n, m, a[5005], pow2[5005];
bool cmp(Candy a, Candy b){
    long long ua, ub;
    ua = (a.v*2)/a.w;
    ub = (b.v*2)/b.w;
    if (ua==ub){
        if (a.v==b.v)return a.id<b.id;
        return a.v>b.v;
    }
    return ua>ub;
}
int main(){
    freopen("sale.in", "r", stdin);
    freopen("sale.out", "w", stdout);
    pow2[0] = 1;
    for (int i=1;i<=5000;i++){
        pow2[i] = (pow2[i-1]*2)%mod;
    }
    cin>>C>>T;
    while(T--){
        long long res=0;
        scanf("%lld%lld", &n, &m);
        for (int i=0;i<n;i++){
            scanf("%lld", &a[i]);
        }
        if (C<=3){
            long long dp[7][11];
            for (int sign=0;sign<pow2[n];sign++){
                int tsign=sign, tmpm=m;
                for (int i=0;i<n;i++){
                    c[i].v = a[i];
                    c[i].w = (tsign%2+1);
                    tsign /= 2;
                    c[i].id = i;
                }
                sort(c, c+n, cmp);
                for (int j=0;j<=m;j++)dp[0][j] = (c[0].w<=j?c[0].v:0);
                for (int i=1;i<n;i++){
                    for (int j=0;j<=m;j++){
                        dp[i][j] = dp[i-1][j];
                        if (c[i].w<=j)dp[i][j] = max(dp[i][j], dp[i-1][j-c[i].w]+c[i].v);
                    }
                }
                long long cv=0;
                for (int i=0;i<n;i++){
                    if (tmpm>=c[i].w){
                        tmpm -= c[i].w;
                        cv += c[i].v;
                    }
                }
                if (cv < dp[n-1][m])res++;
            }
            cout<<(pow2[n]+mod-res)%mod<<endl;
        }
        else if (C==7||C==8||C==9||C==14||C==15){
            if (n==1){
                cout<<0<<endl;
                continue;
            }
            sort(a, a+n);
            for (int i=n-2;i>=0;i--){
                if (2*a[i]<=a[n-1])break;
                if (i==0)res = (res+1)%mod;
                else{
                    int j;
                    for (j=i-1;j>=0;j--){
                        if (a[i]+a[j]<a[n-1]){
                            break;
                        }
                    }
                    res = (res+pow2[j+1])%mod;
                }
            }
            cout<<(pow2[n]+mod-res)%mod<<endl;
        }
        else cout<<0<<endl;
    }
}
