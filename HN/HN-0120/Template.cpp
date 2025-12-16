#include<bits/stdc++.h>
using namespace std;
#define i64 long long 
// #define int long long
#define u64 unsigned long long
#define SPACE putchar(' ')
#define endl putchar('\n')
template<typename T>void read(T &x){
    x=0;
    int f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=~f+1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<3)+(x<<1)+(ch^48);
        ch=getchar();
    }
    x=x*f;
}
template<typename T> void write(T x){
    static int buf[40],top;
    top=0;
    if(x<0){
        putchar('-');
        x=~x+1;
    }
    while(x){
        buf[++top]=x%10;
        x/=10;
    }
    if(!top) buf[++top]=0;
    while(top)putchar(buf[top--]^48);

}

template<typename T,typename ...Args> void read(T &x,Args &...args){
    read(x);
    read(args...);
}
template<typename T,typename ...Args> void write(T x,Args ...args){
    write(x);
    SPACE;
    write(args...);
}
signed main(){
    int i,j;
    freopen(".in","r",stdin);
    freopen(".out","w",stdout);
    return 0;
}