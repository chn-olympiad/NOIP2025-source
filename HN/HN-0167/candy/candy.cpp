#include<bits/stdc++.h>
using namespace std;
#define int long long
inline int rd(){
    int v = 0;
    char c = getchar();
    while(c < '0' || c > '9')c = getchar();
    while(c >= '0' && c <= '9'){v = v * 10 + c - '0';c = getchar();}
    return v;
}
void pr(int x){
    if(x > 9)pr(x / 10);
    putchar(x % 10 + '0');
    return ;
}
int n,m,mp,a[100010];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = rd(),m = rd();
    mp = 1e15 + 7;
    for(int i = 1;i <= n;++i){
        int x = rd(),y = rd();
        a[i] = x;
        mp = min(mp,x + y);
    }
    sort(a + 1,a + 1 + n);
    int num = 0,la = 0;
    for(int i = 1;i <= n;++i){
        if(a[i] * 2 > mp)
            break;
        if(m >= a[i]){
            m -= a[i];
            la = i;
            ++num;
        }
    }
    int ans = num;
    if(la){
        --ans;
        ans += ((m + a[la]) / mp) * 2;
    }
    num += (m / mp) * 2;
    pr(max(num,ans));
    return 0;
}