#include<bits/stdc++.h>
#define int long long
#define PII pair<int,int>
int read(){
    bool t; int x = 0; char c = getchar();
    while(c<'0'||c>'9') t|=(c=='-'),c=getchar();
    while(c>='0'&&c<='9')x=x*10+(c^48),c=getchar();
    return t?-x:x;
}
using namespace std;
#define Tp template<typename T>
#define Ts template<typename T, typename... Ar>
namespace Debug{
    Tp void _debug(char* f, T t){cerr<<*f<<'='<<t<<endl;}
    Ts void _debug(char* f, T t, Ar... y){while(*f!=',')cerr<<*f++;cerr<<'='<<t<<',';_debug(f+1,y...);}
    #ifdef LOCAL
    #define gdb(...) _debug(#__VA_ARGS__, __VA_ARGS__)
    #else 
    #define gdb(...) void()
    #endif
}
using namespace Debug;
const int Maxn = 1e5 + 10;
struct Node{
    int x, y, s;
}a[Maxn], b[Maxn];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int t = clock();
    int n = read(), m = read();
    for(int i=1;i<=n;i++)a[i].x=read(),a[i].y=read(),a[i].s=a[i].x+a[i].y, b[i]=a[i];
    sort(a+1,a+1+n,[](auto a,auto b){if(a.s==b.s)return a.x<b.x; return a.s<b.s;});
    sort(b+1,b+1+n,[](auto a,auto b){return a.x<b.x;});
    int Ans = m / a[1].s * 2;
    int mx = 0;
    gdb(1);
    for(int i = 0; i < 5500; i++){
        gdb(i);
        int lst = m % a[1].s + i * a[1].s;
        if(clock() - t > CLOCKS_PER_SEC * 0.7) break;
        if(lst > m) break;
        int nowans = Ans-2*i;
        gdb(lst, nowans);
        for(int i=1;i<=n;i++){
            if(lst>=b[i].x){
                lst-=b[i].x;
                nowans++;
            }
        }
        mx = max(mx, nowans);
    }cout << mx << endl;
}
