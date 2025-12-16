#include <bits/stdc++.h>
#define int long long
using namespace std;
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
int n,m;
struct candy {
    int a,b;
}c[100050];
bool cmp1(candy x,candy y){
    int sumx = x.a + x.b,sumy = y.a + y.b;
    if (sumx == sumy) return x.a < y.a;
    return sumx < sumy;
}
bool cmp2(candy x,candy y){
    if (x.a == y.a) return x.b < y.b;
    return x.a < y.a;
}
int sum[100050];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = read(),m = read();
    for (int i = 1;i <= n;i++) c[i].a = read(),c[i].b = read();
    sort(c + 1,c + n + 1,cmp1);
    int minx = c[1].a + c[1].b;
    sort(c + 2,c + n + 1,cmp2);
    sum[1] = 0;
    for (int i = 2;i <= n;i++) sum[i] = sum[i - 1] + c[i].a;
    int ans = 0;
    for (int i = 1;i <= n;i++){
        int p = sum[i];
        int q = m - p;
        int sum1 = (q / minx) * 2,sum2 = i - 1;
        q -= (sum1 / 2) * minx;
        if (q > c[1].a) sum1++;
        ans = max(ans,sum1 + sum2);
    }
    write(ans);
    return 0;
}
