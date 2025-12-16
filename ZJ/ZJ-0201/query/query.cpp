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
int a[Maxn];
int L[Maxn],R[Maxn];
struct Node{
    int l,r,id,op;
};
struct Node2{
    int l,r,s;
};
vector<Node> A[Maxn];
vector<Node2> l[Maxn];
int s[Maxn];
signed main(){
    int n=read();
    for(int i=1;i<=n;i++)a[i]=read(),s[i]=s[i-1]+a[i];
    int q=read();
    for(int i=1;i<=q;i++){
        L[i]=read(),R[i]=read();
    }
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j++){
            l[j-i+1].pb({i,j,s[j]-s[i-1]});
        }
    }
    for(int i=1;i<=q;i++){
        for(int j=L[i];j<=R[i];j++){
            
        }
    }
}
