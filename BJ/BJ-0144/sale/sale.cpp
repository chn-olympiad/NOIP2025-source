#include <bits/stdc++.h>
#define int long long
using namespace std;
const int mod = 998244353;
int quick_pow(int a,int b){
    int res = 1;
    while (b){
        if (b & 1) res = res * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return res;
}
int fac[1000050],fav[1000050];
int inv(int x){
    return quick_pow(x,mod - 2);
}
void init(int n){
    fac[0] = 1;
    for (int i = 1;i <= n;i++) fac[i] = fac[i - 1] * i % mod;
    fav[n] = inv(fac[n]);
    for (int i = n - 1;i >= 0;i--) fav[i] = fav[i + 1] * (i + 1) % mod;
}
int C(int n,int m){
    return (fac[n] * fav[m] % mod) * fav[n - m] % mod;
}
int read(){
    int x = 0,f = 1;
    char ch = getchar();
    while (!isdigit(ch)){
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (isdigit(ch)){
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return x * f;
}
void write(int x){
    if (x < 0){
        putchar('-');
        write(-x);
        return ;
    }
    if (x < 10){
        putchar(x + '0');
        return ;
    }
    write(x / 10);
    putchar(x % 10 + '0');
}
int c,t;
int n,m;
int a[5050];
struct candy {
    int cost;
    int w;
    int id;
}b[5050];
bool cmp(candy x,candy y){
    if (x.cost == y.cost){
        int xyuan = x.cost * x.w,yyuan = y.cost * y.w;
        if (xyuan == yyuan) return x.id < y.id;
        return xyuan > yyuan;
    }
    return x.cost > y.cost;
}
int choose[25];
int cnt = 0;
void dfs(int i,int n){
    if (i == n + 1){
        int now = m;
        int getval = 0;
        sort(b + 1,b + n + 1,cmp);
        for (int i = 1;i <= n;i++){
            choose[i] = 0;
            if (now == 1 && b[i].w == 1){
                if (b[i - 1].w == 2){
                    int pos = i - 1;
                    for (int j = i - 1;j >= 1;j--){
                        if (b[j].w != 2 || choose[j]){
                            pos = j;
                            break;
                        }
                    }
                    for (int j = pos;j >= 1;j--){
                        if (b[j].w == 1){
                            if (b[j].w + b[i].w < b[pos].w * 2) cnt--;
                            break;
                        }
                    }
                }
            }
            if (now < b[i].w) continue;
            else now -= b[i].w,getval += b[i].cost * b[i].w,choose[i] = 1;
        }
        cnt++;
        return ;
    }
    b[i].cost = a[i];
    b[i].w = 1;
    b[i].id = i;
    dfs(i + 1,n);
    b[i].cost = a[i] / 2;
    b[i].w = 2;
    b[i].id = i;
    dfs(i + 1,n);
}
void subtask1(){
    while (t--){
        n = read(),m = read();
        for (int i = 1;i <= n;i++) a[i] = read();
        dfs(1,n);
        cout << cnt << endl;
        cnt = 0;
    }
}
void subtask2(){
    while (t--){
        n = read(),m = read();
        for (int i = 1;i <= n;i++) a[i] = read();
        int ans = quick_pow(2,n);
        for (int i = 1;i <= n;i++){

        }
    }
}
void subtask3(){
    while (t--){
        n = read(),m = read();
        for (int i = 1;i <= n;i++) a[i] = read();
        int ans = quick_pow(2,n);
        for (int i = 1;i <= n;i++){
            int cnt1 = 0,cnt2 = 0,cnt3 = 0;
            for (int j = 1;j <= n;j++) if (a[j] > a[i]) cnt1++;
            for (int j = 1;j <= n;j++) if (a[j] == a[i] && i != j) cnt2++;
            for (int j = 1;j < i;j++) if (a[j] == a[i]) cnt3++;
            int cnt0 = cnt1 + cnt3;
            for (int j = (m % 2);j <= n && j <= m - 2;j += 2){
                int sum1 = j,sum2 = (m - j) / 2;
                if (cnt1 >= sum1 + sum2) ans -= C(cnt0,sum1) % mod;
                else {
                    int minsame = sum1 + sum2 - cnt1;
                    //cout << sum1 << " " << sum2 << " " <<cnt1 << " " <<cnt3 << " " << minsame  <<endl;
                    if (minsame >= sum1 || minsame >= cnt3) break;
                    int tmp = ans;
                    for (int k = minsame;k <= sum1 && k <= cnt3;k++){
                        ans -= C(cnt3,k) * C(cnt1,sum1 - k);
                    }
                }
                //cout <<C(cnt0,sum1) <<endl;
                ans %= mod;
            }
        }
        write((ans + mod) % mod);
        putchar('\n');
    }
}
void subtask4(){
    while (t--){
        n = read(),m = read();
        for (int i = 1;i <= n;i++) a[i] = read();
        write(quick_pow(2,n));
        putchar('\n');
    }

}
void subtask5(){
    while (t--){
        n = read(),m = read();
        for (int i = 1;i <= n;i++) a[i] = read();
        int ans = quick_pow(2,n);
        int minx = 2147483647,mincnt = 0;
        for (int i = 1;i <= n;i++) minx = min(a[i],minx);
        for (int i = 1;i <= n;i++) if (a[i] == minx) mincnt++;
        if (mincnt > 1){
            write(ans);
            putchar('\n');
        } else {
            int min2 = 2147483647;
            for (int i = 1;i <= n;i++) if (a[i] != minx) min2 = min(min2,a[i]);
            if (minx * 2 > min2) ans--;
            write((ans + mod) % mod);
            putchar('\n');
        }
    }

}
void subtask6(){
    while (t--){
        n = read(),m = read();
        for (int i = 1;i <= n;i++) a[i] = read();
        write(quick_pow(2,n));
        putchar('\n');
    }
}
void subtask7(){

}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    init(1000000);
    c = read(),t = read();
    if (c <= 5) subtask1();
    else if ((7 <= c && c <= 9) || c == 14 || c == 15) subtask2();
    else if ((10 <= c && c <= 12) || c == 19 || c == 20) subtask3();
    else if (c == 16) subtask4();
    else if (c == 17) subtask5();
    else if (c == 18) subtask6();
    else subtask7();
    return 0;
}
