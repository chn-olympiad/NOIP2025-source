#include<bits/stdc++.h>
using namespace std;
#define int __int128
int n,q,a[50009],s[50009],l,r,ans[50009],cnt;
const int M = ((__int128)1 << 64);
inline void read(int &a){
    a = 0;
    char c = getchar_unlocked();bool f = 0;
    while(c < '0' || c > '9'){
        if(c == '-'){
            f = 1;
        }
        c = getchar_unlocked();
    }
    while('0' <= c && c <= '9'){
        a = (a << 1) + (a << 3) + (c ^ 48);
        c = getchar_unlocked();
    }
    if(f){
        a = -a;
    }
}
void write(int x){
    if(x > 9){
        write(x / 10);
    }
    putchar_unlocked(x % 10 + '0');
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    for(int i = 1;i <= n;i++){
        read(a[i]);
        s[i] = s[i - 1] + a[i];
    }
    read(q);
    write(M);
    while(q--){
        read(l),read(r);
        for(int len = l;len <= r;len++){
            for(int i = 1;i + len - 1 <= n;i++){
                for(int j = 1;j <= i + len - 1;j++){
                    ans[j] = max(ans[j],s[i + len - 1] - s[i - 1]);
                }
            }
        }
        for(int i = 1;i <= n;i++){
            cnt ^= (i * ans[i]) % M;
        }
        write(cnt);
        putchar_unlocked('\n');
        cnt = 0;
    }
    return 0;
}
//初二了还只会T1是不是可以AFO了
//UTF-8 
