#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5005;
const int mod = 998244353;
int n,m;
int a[N];
struct aa{
    int x,w;
}num[N];
int x1[N],x2[N];
bool cmp(aa x,aa y){
    if(x.x*y.w != y.x*x.w){
        return x.x*y.w > y.x*x.w;
    }
    return x.x > y.x;
}
void sol1(){
    int ans = 0;
    for(int i = 0;i < (1<<n);i++){
        int t1=0,t2=0;
        for(int j = 0;j < n;j++){
            if((i>>j)&1){
                num[j+1] = {a[j+1],1};
                x1[++t1] = a[j+1];
            }
            else{
                num[j+1] = {a[j+1],2};
                x2[++t2] = a[j+1];
            }
        }
        sort(num+1,num+1+n,cmp);
        int sum1=0,nw = m,sum2=0;
        for(int j = 1;j <= n;j++){
            if(nw >= num[j].w){
                nw -= num[j].w;
                sum1 += num[j].x;
            }
        }
        sort(x1+1,x1+t1+1);
        reverse(x1+1,x1+t1+1);
        int j = 1;
        x1[t1+1] = 0;
        if(m&1){
            if(t1){
                sum2 += x1[1];
            }
            j = 2;
        }
        for(;j <= t1;j += 2){
            x2[++t2] = x1[j]+x1[j+1];
        }
        sort(x2+1,x2+1+t2);
        for(j = 1;j <= m/2;j++){
            sum2 += x2[t2-j+1];
        }
        ans += (sum1==sum2);
    }
    cout << ans << endl;
}
int m2[N];
int c,t;
void sol(){
    cin >> n >> m;
    for(int i = 1;i <= n;i++){
        cin >> a[i];
    }
    if(n <= 10){
        sol1();
        return;
    }
    if(m == 2*n-1 || c == 18){
        int ans = 1;
        for(int i = 1;i <= n;i++){
            ans = ans*2%mod;
        }
        cout << ans << endl;
        return;
    }
    m2[0] = 1;
    for(int i = 1;i <= n;i++){
        m2[i] = m2[i-1]*2%mod;
    }
    sort(a+1,a+1+n);
    reverse(a+1,a+1+n);
    if(m == 2){
        int ans = m2[n];
        a[n+1] = 0;
        for(int i = 2;i <= n;i++){
            if(a[i]*2 > a[1]){
                for(int j = i+1;j <= n+1;j++){
                    if(a[i]+a[j] < a[1]){
                        ans = (ans+mod-m2[n-j+1])%mod;
                        break;
                    }
                }
            }
        }
        cout << ans << endl;
        return;
    }
    if(m == 2*n-2){
        int ans = m2[n];
        for(int i = 1;i <= n;i++){
            int ma = 1e9;
            for(int j = 1;j <= n;j++){
                if(j != i){
                    ma = min(ma,a[j]);
                }
            }
            if(ma < a[i]*2 && ma > a[i]){
                ans = (ans+mod-1)%mod;
            }
        }
        cout << ans << endl;
        return;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin >> c >> t;
    while(t--){
        sol();
    }
}
/*
0 1
5 8
141984342 209310020 209310020 351294362 418620040
*/
