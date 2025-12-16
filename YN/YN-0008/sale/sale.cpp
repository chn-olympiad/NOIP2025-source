#include<bits/stdc++.h>
using namespace std;
using ll = long long;
#define For(x,y,z) for(int x = y;x <= z;x++)

inline int read(){
    int x=0,f = 1;char ch;
    while((ch=getchar()) < '0' || ch > '9') if(ch == '-') f = -1;
    while(ch <= '9' && ch >= '0')  x = (x << 3)+(x << 1)+(ch^48),ch=getchar();
    return x*f;
}
inline ll readl(){
    ll x=0,f = 1;char ch;
    while((ch=getchar()) < '0' || ch > '9') if(ch == '-') f = -1;
    while(ch <= '9' && ch >= '0')  x = (x << 3)+(x << 1)+(ch^48),ch=getchar();
    return x*f;
}

const ll mod = 998244353;
int n,m;
int a[100010],b[100010];
ll C[5010][5010],SC[5010][5010];
ll p[5010];

int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c = read(),t = read();
    C[0][0] = 1;
    For(i,1,5000){
        SC[i][0] = C[i][0] = 1;
        For(j,1,i){
            C[i][j] = (C[i-1][j]+C[i-1][j-1])%mod;
            SC[i][j] = (SC[i][j-1]+C[i][j])%mod;
        }
        FOr(j,i+1,5000) SC[i][j] = SC[i][j-1];
    }
    p[0] = 1;
    For(i,1,5000){
        p[i] = (p[i-1]*2)%mod;
    }
    while(t--){
        n=read(),m=read();
        For(i,1,n){
            a[i]=read();
            b[i] = 2*a[i];
        }
        sort(a+1,a+n+1);
        sort(b+1,b+n+1);
        // ll ans = 0;
        // For(i,1,n){
        //     int j = lower_bound(a+1,a+n+1,b[i])-a;
        //     int l = lower_bound(a+1,a+n+1,b[i-1])-a;
        //     int cnt1 = n-j+1;
        //     int cnt2 = min(max(l,i),n)-i,cnt3 = n-i-cnt1-cnt2;
        //     // cerr << cnt1 << " " << cnt2 << " " << cnt3 << " " << j << " " << l << "  " << ans << endl;
        //     // cerr << j << " " << a[j] << endl;
        // }
        if(m == 2){
            if(a[n] > a[n-1]+a[n-2]){
                if(a[n] < 2*a[n-2]) cout << p[n-1] << "\n";
                else cout << p[n] << "\n";
            }
            else{
                cout << p[n] << "\n";
            }
        }
        else cout << p[n] << "\n";
    }
    return 0;
}