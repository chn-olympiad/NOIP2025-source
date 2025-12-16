#include <bits/stdc++.h>
using namespace std;
const long long mod = 998244353;
int n,m;
#define MAXN 5005
int a[MAXN],b[MAXN];
long long p[MAXN],invp[MAXN];
long long ksm(long long a,long long b){
    long long ans = 1;
    for(; b; b >>= 1){
        if(b & 1) ans = ans * a % mod;
        a = a * a % mod;
    }
    return ans;
}
void init(){
    p[0] = 1; invp[0] = 1;
    for(int i = 1; i <= n; i++) p[i] = p[i-1] * i;
    for(int i = 1; i <= n; i++) invp[i] = ksm(p[i],mod-2);
}
long long CCC(int x,int y){
    return (((p[y] * invp[y-x]) % mod) * invp[x]) % mod;
}
struct zhi{
    long long a,id;
    double b;
    bool operator <(const zhi ano){
        if(b == ano.b) return a > ano.a;
        else return b > ano.b;
    }
}z[5005];
bool cmp(zhi ano1,zhi ano2){
    return ano1.id < ano2.id;
}
void solve()
{
    scanf("%d%d",&n,&m);
    
    init();
    bool Suba = 1;
    for(int i = 1; i <= n; i++) scanf("%d",&a[i]);
    for(int i = 1; i <= n; i++) if(a[i] != a[1]) Suba = 0;
    if(Suba){
        printf("%lld\n",ksm(2,n) % mod);
        return ;
    }
    sort(a+1,a+n+1); reverse(a+1,a+n+1);
    if(n <= 10){
        long long ans = 0;
        for(int i = 1; i <= n; i++) z[i].id = i,z[i].a = a[i];
        for(int i = 0; i < (1 << n); i++){
            int w[15];
            for(int j = 0; j < n; j++) if(i & (1 << j)) w[j] = 2; else w[j] = 1;
            for(int j = 1; j <= n; j++) z[j].b = (double)z[j].a / (double)w[j-1];
            sort(z+1,z+n+1); 
            long long maxn = 0;
            for(int k = 0; k < (1 << n); k++){
                int quansum = 0;
                long long sum = 0;
                for(int j = 0; j < n; j++) if(k & (1 << j)) quansum += w[z[j+1].id-1],sum = sum + z[j+1].a;
                if(quansum <= m) maxn = max(maxn,sum);
            }
            int sheng = m;
            long long zhi = 0;
            for(int j = 1; j <= n; j++){
                if(sheng >= w[z[j].id-1]){
                    sheng -= w[z[j].id-1];
                    zhi += z[j].a;
                }
            }
            if(zhi == maxn) ans++;
            sort(z+1,z+n+1,cmp);
        }
        printf("%lld\n",ans);
        return ;
    }
    if(m == 1){
        printf("%lld\n",ksm(2,n)); return ;
    }
    long long ans = 0;
    if(m == 2){
        for(int y = 2; y <= n; y++){
            if(a[y] > a[1] / 2 && a[y] != a[1]) ans++;
        }
        for(int x = 2; x <= n; x++){
            int nonok = 0;
            for(int i = 1; i < x; i++) if(a[i] / 2 >= a[x]) nonok++;
            if(nonok == 0){
                for(int i = x+1; i <= n; i++) if(a[x] + a[i] < a[1]) ans = (ans + ksm(2,n - i)) % mod;
            }
        }
        printf("%lld\n",(ksm(2,n) - ans + mod) % mod);
        return ;
    }
    if(m == 2*n-1){
        printf("%lld\n",ksm(2,n) % mod);
        return ;
    }
    if(m == 2 *n-2){
        long long ans = 0;
        for(int i = 1; i <= n; i++){//2deweizhi
            int xiao = 1e9,cixiao = 1e9;
            for(int j = 1; j <= n; j++) {
                if(j == i) continue;
                if(a[j] < xiao) cixiao = xiao,xiao = a[j];
                else if(a[j] < cixiao) cixiao = a[j];
            }
            long long maxn = min(xiao,a[i]);
            for(int j = 1; j <= n; j++) if(j != i) z[j].a = a[j],z[j].b = (double)a[j] / 2.0,z[j].id = j; else z[j].a = z[j].b = a[j],z[j].id = j;
            sort(z+1,z+n+1); 
            int sheng = m;
            long long sum = 0;
            for(int j = 1; j <= n; j++){
                int ww; if(i != z[j].id) ww = 2; else ww = 1;
                if(sheng >= ww) sheng -= ww;
                else sum = sum + z[j].a;
            }
            if(sum != maxn) ans++;
        }
        printf("%lld\n",(ksm(2,n) - ans + mod) % mod);
    }
}
int main()
{
   freopen("sale.in","r",stdin);
   freopen("sale.out","w",stdout);
    int id,T; scanf("%d%d",&id,&T);
    while(T--) solve();
    return 0;
}