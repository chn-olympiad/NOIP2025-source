#include <bits/stdc++.h>
using namespace std;
#define gch getchar_unlocked
__int128 read128(){
    __int128 res = 0,t = 1;char ch = gch();
    while(ch>'9'||ch<'0'){if(ch=='-'){t = -1;ch = gch();}}
    while('0'<=ch&&ch<='9'){res = res*10+ch-'0';ch = gch();}
    return res*t;
}
void write128(__int128 a){
    if(a>10){write128(a/10);}
    putchar(a%10+'0');
}
const __int128 N = 5e4+5;
__int128 n,q,a[N],s[N],ans[N],res;
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    __int128 mmm = 1;
    mmm = mmm<<64;
    //write128(mmm);
    n = read128();
    for(__int128 i = 1;i <= n;i++){
        a[i] = read128();s[i] = a[i]+s[i-1];
    }
    q = read128();
    while(q--){
        __int128 l,r;deque <__int128> dq;
        l = read128();r = read128();
        for(__int128 i = 0;i <= l-1;i++){dq.push_back(i);}
        for(__int128 i = l;i <= n;i++){
            dq.push_back(i);
            dq.pop_front();
            for(auto j : dq){
                ans[j] = max(ans[j],s[i]-s[i-l]);
            }
        }
        for(__int128 i = 1;i <= n;i++){
            res ^= (ans[i]*i)%mmm;
        }
        write128(res);
        putchar('\n');
        memset(ans,0,sizeof(ans));
        res = 0;
    }
    return 0;
}