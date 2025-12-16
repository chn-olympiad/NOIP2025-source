#include<bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
const int N = 5010;
long long fct[N],inv[N];
int a[N],flag[N];
int T,c,n,m;
long long qp(long long a,int b){
    long long now = a,ret = 1;
    while(b > 0){
        if(b % 2 == 1) ret = ret * now % MOD;
        b /= 2;
        now = now * now % MOD;
    }
    return ret;
}
int read(){
    char ch = getchar();
    while(ch < '0' || ch > '9') ch = getchar();
    int ret = 0;
    while(ch >= '0' && ch <= '9'){
        ret = ret * 10 + ch - '0';
        ch = getchar();
    }
    return ret;
}
void workA(){
    int ans = 1;
    for(int i = 1;i <= n;i++) ans = ans * 2 % MOD;
    printf("%d\n",ans);
}
long long p[N];
void init(){
    fct[0] = 1;
    for(int i = 1;i <= n;i++) fct[i] = fct[i-1] * i % MOD;
    inv[n] = qp(fct[n],MOD-2);
    for(int i = n;i >= 1;i--) inv[i-1] = inv[i] * i % MOD;
}
long long C(int n,int m){
    if(m < 0 || m > n) return 0;
    return fct[n] * inv[m] % MOD * inv[n-m] % MOD;
}
void workB(){
    p[0] = 1;
    for(int i =1;i <= n;i++) flag[i] = 0;
    for(int i = 1;i <= n;i++) p[i] = p[i-1] * 2 % MOD;
    init();
    sort(a+1,a+n+1);
    a[n+1] = 0;
    int tt = 0;
    for(int i = 1;i <= n;i++){
        int k = i + 1;
        while(k <= n && a[k] == a[i]) k++;
        k -= 1;
    }
    long long ans = 0;

    for(int i = 0;i <= n;i++){
        //printf("%d %d %lld\n",n,i,C(n,i));//i为1元个数
        if(((i % 2) ^ (m%2)) == 0) ans = (ans + C(n,i)) % MOD;
        else if(i >= m || 2 * n - i <= m) ans = (ans + C(n,i)) % MOD;
        else{
            ans = (ans + C(n,i))% MOD;
            for(int j = 1;j <= n;j++){
                if(n-j >= (m+i) / 2){
                    int k = j+1;
                    while(k <= n && a[k] == a[j]) k+=1;
                    if(a[j] == a[j+1] && flag[j] == 0){
                        tt += 1;
                        flag[j] = 1;
                    }
                    ans -= C(n-j,i-1);
                    for(int w = 1;w <= k-j;w++){
                        if(n-j-(k-j-w) < (m+i)/2) ans +=C(k-j,w) * C(n-k,i-1-w)%MOD;
                    }
                    ans %= MOD;
                    if(ans < 0) ans += MOD;
                    
                }
            }
        }
    }
    ans += p[tt]-1;
    printf("%lld\n",ans);
}

void workC(){
    p[0] = 1;
    for(int i = 1;i <= n;i++) p[i] = p[i-1] * 2 % MOD;
    sort(a+1,a+n+1);
    long long ans = 0;
    for(int i = 1;i <= n;i++){
        for(int j = i + 1;j <= n;j++){
            if(a[n] <= a[i] + a[j]){
                ans = (ans + p[i-1]) % MOD;
            }
            else if(a[n] >= a[j] * 2) ans = (ans + p[i-1]) % MOD;
        }
    }
    for(int i = 1;i < n;i++){
        if(a[n] >= a[i] * 2) ans++;
    }
    ans+=2;
    printf("%lld\n",ans);
}
void workD(){
    int ans = 1;
    for(int i = 1;i <= n;i++) ans = ans * 2 % MOD;
    sort(a+1,a+n+1);
    if(a[1] != a[2] && a[1] * 2 > a[2]) ans -= 1;
    if(ans < 0) ans += MOD;
    printf("%d\n",ans);
}
struct node{
    int a,w;
}now[N];
bool cmp(node x,node y){
    if(x.a * y.w != x.w * y.a) return x.a * y.w > x.w * y.a;
    return x.a > y.a;
}
int check(){
    sort(now+1,now+n+1,cmp);
    int nowm = m,lst11 = 0,lst12 = 0,lst2 = 0;
    if(m == 1) return 1;
    for(int i = 1;i <= n;i++){
        if(nowm >= now[i].w){
            nowm -= now[i].w;
            if(now[i].w == 1){
                lst11 = lst12;
                lst12 = i;
            }
        }
        else if(now[i].w == 2 && lst2 == 0) lst2 = i;
    }
    if(lst2 == 0 || lst12 == 0) return 1;
    if(nowm == 0 && lst11 == 0) return 1;
    if(nowm == 0) return now[lst2].a <= now[lst11].a + now[lst12].a;
    return now[lst2].a <= now[lst12].a;
}
void checkc(){
    sort(now+1,now+n+1,cmp);
    int nowm = m,lst11 = 0,lst12 = 0,lst2 = 0;
    for(int i = 1;i <= n;i++){
        if(nowm >= now[i].w){
            nowm -= now[i].w;
            if(now[i].w == 1){
                lst11 = lst12;
                lst12 = i;
            }
        }
        else if(now[i].w == 2 && lst2 == 0) lst2 = i;
    }
    printf("%d %d\n",now[lst2].a,now[lst12].a);
}
void work0(){
    long long ans = 0;
    for(int i = 0;i < (1<<n);i++){
        int cnt = 0;
        for(int j = 0;j < n;j++){
            if(((i >> j) & 1)){
                now[j+1] = (node){a[j+1],1};
                cnt += 1;
            }  
            else now[j+1] = (node){a[j+1],2};
        }
        int lans = ans;
        ans += check();
    }
    printf("%lld\n",ans);
}
void work(){

}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c = read();T = read();
    while(T--){
        n = read();m = read();
        for(int i = 1;i <= n;i++)
            a[i] = read();
        if(c == 18 || c == 16) workA();
        else if(c == 10 || c == 11 || c == 12 || c == 19 || c == 20) workB();
        else if(c == 17) workD();
        else if(c == 7 || c == 8 || c == 9 || c == 14 || c == 15) workC();
        else if(c <= 5) work0();
    }
    return 0;
}