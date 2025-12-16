#include<bits/stdc++.h>
using namespace std;
namespace IO{
    template<typename T>inline void read(T&x){
        x=0;char c=getchar();bool f=0;
        while(!isdigit(c)) c=='-'?f=1:0,c=getchar();
        if(f) while(isdigit(c)) x=x*10-(c-'0'),c=getchar();
        else while(isdigit(c)) x=x*10+(c-'0'),c=getchar();
    }
    template<typename T>inline void write(T x){
        if(x==0){putchar('0');return ;}short st[100],top=0;
        if(x<0){putchar('-');while(x) st[++top]=-(x%10),x/=10;}
        else while(x) st[++top]=x%10,x/=10;
        while(top) putchar(st[top--]+'0');
    }
    inline void read(char&c){c=getchar();while(isspace(c)) c=getchar();}
    inline void write(char c){putchar(c);}
    inline void read(string&s){char c;read(c);while(!isspace(c)&&~c) s+=c,c=getchar();}
    inline void write(string s){for(int i=0,len=s.size();i<len;i++) putchar(s[i]);}
    template<typename T>inline void write(T*x){while(*x) putchar(*x++);}
    template<typename T,typename ...T2>inline void read(T&x,T2&...y){read(x),read(y...);}
    template<typename T,typename ...T2>inline void write(const T x,const T2...y){write(x),putchar(' '),write(y...),sizeof...(y)==1?putchar('\n'):0;}
}using namespace IO;
#define int long long
const int maxn=8010;
int n,m,ans,a[maxn],z[maxn];
vector<int>e[maxn];
void tj(int u){
    z[a[u]]=1;
    for(int v:e[u]) tj(v);
}
void check(){
    int h=0;
    for(int i=1;i<=n;i++){
        for(int i=0;i<=n+1;i++) z[i]=0;
        tj(i);
        int ans=0;
        while(z[ans]) ans++;
        h+=ans;
    }
    // if(h==14){for(int i=1;i<=n;i++) write(a[i]),write(" ");write('\n');}
    ans=max(ans,h);
}
void dfs(int u){
    if(u==n+1){
        check();
        return ;
    }
    for(int i=0;i<=n;i++) a[u]=i,dfs(u+1);
}
void solve(){
    read(n,m);
    for(int i=2;i<=n;i++){
        int fa;read(fa);
        e[fa].push_back(i);
    }
    dfs(1);
    write(ans);write('\n');
}
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T;
    read(T);
    while(T--) solve();
    return 0;
}
/*
1
5 2
1 1 2 2
*/