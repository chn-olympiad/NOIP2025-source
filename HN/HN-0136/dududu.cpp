#include<bits/stdc++.h>
#define N -10
#define M -10
#define K -10
#define INF INF
#define mod mod
#define int1 long long
#define P pair<int1,int1>
#define ls d << 1
#define rs d << 1 | 1
#define ROOT 1,1,n
#define LS d << 1,l,mid
#define RS d << 1 | 1,mid + 1,r
using namespace std;

int1 read(){
    int1 x = 0;
    bool f = 1;
    char ch = getchar();
    while(ch < '0' || ch > '9'){
        f ^= (ch == '-');
        ch = getchar();
    }
    while(ch >= '0' && ch <= '9'){
        x = (x << 1) + (x << 3) + (ch ^ 48);
        ch = getchar();
    }
    return (f ? x : -x);
}
void uprint(const int1 x){
    if(x >= 10){
        uprint(x / 10);
    }
    putchar(x % 10 ^ 48);
    return ;
}
void print(const int1 x){
    if(x < 0){
        putchar('-');
        return uprint(-x);
    }
    return uprint(x);
}
void ps(const int1 x){
    print(x);
    putchar(' ');
    return ;
}
void pe(const int1 x){
    print(x);
    putchar('\n');
    return ;
}
int main(){
    freopen(".in","r",stdin);
    freopen(".out","w",stdout);
    //
    return 0;
}
/*
password:
!noip@Nov29,2025:dream
*/