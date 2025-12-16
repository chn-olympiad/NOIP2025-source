#include<bits/stdc++.h>
#define N 100000
#define M -10
#define K -10
#define INF 1145141919810114514
#define mod mod
#define int1 long long
#define P pair<int1,int1>
#define ls d << 1
#define rs d << 1 | 1
#define ROOT 1,1,n
#define LS d << 1,l,mid
#define RS d << 1 | 1,mid + 1,r
using namespace std;
int1 n,m,i,minn,ans;
priority_queue<int1,vector<int1>,greater<int1> > q;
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
    freopen("candy7.in","r",stdin);
    freopen("candy.out","w",stdout);
    n = read(),m = read();
    minn = INF;
    for(i = 1; i <= n; i++){
        const int1 x = read();
        minn = min(minn,x + read());
        q.push(x);
    }
    while(!q.empty()){
        const int1 p = q.top();
        q.pop();
        if(p + (q.empty() ? 0 : q.top()) <= minn && p <= m){
            ans++;
            m -= p;
        }else{
            q.push(p);
            break;
        }
    }
    ans += (m / minn) << 1;
    m %= minn;
    if(q.top() <= m){
        m -= q.top();
        ans++;
    }
    pe(ans);
    return 0;
}
/*
password:
!noip@Nov29,2025:dream
*/