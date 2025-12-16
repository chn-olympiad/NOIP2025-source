#include<bits/stdc++.h>
#define ll long long
using namespace std;
template<typename T>void read(T &x){
    int f=1;x=0;char c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) x=(x<<1)+(x<<3)+(c^48);
    x*=f;
}
const int maxn=5110;
const ll MOD=998244353;
int n,m;
int c,T;
double a[maxn];
double b[maxn];
int tot;
int s[maxn];
int sum[maxn];
ll cnt;
void solve(){
    int n,m;
    read(n);read(m);
    for(int i=1;i<=n;i++){
        scanf("%lf",&a[i]);
        if(a[i]==a[i-1]) tot++;
        b[i]=a[i]/2;
    }
    for(int i=1;i<=n;i++){
        cnt*=2;
        cnt%=MOD;
    }
    if(tot-1==n){
        printf("%lld",cnt);
        return;
    }
    cnt=1;
    sort(a+1,a+1+n);
    sort(b+1,b+1+n);
    for(int i=1;i<=n;i++){
        int len=upper_bound(b+1,b+1+n,a[i])-b;
        s[i]=n-len+1;
    }
    for(int i=1;i<=n;i++){
        int len=upper_bound(a+1,a+1+n,b[i])-a;
        printf("%d\n",len);
        if((a[len-1]+a[len])/2<=b[i]){
            if(s[i]*2<=m-2||n-i+1>=m-2) continue;
            cnt-=s[i]*2-m+2;
        }
    }
    printf("%lld\n",cnt);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(c);read(T);
    while(T--){
        solve();
    }
    return 0;
}
