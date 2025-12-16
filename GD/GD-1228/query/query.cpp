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
const int maxn=50010;
int n,a[maxn],maxx[maxn];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    read(n);
    for(int i=1;i<=n;i++) read(a[i]);
    int q;read(q);
    for(int i=1;i<=q;i++){
        int l,r;read(l,r);
        for(int i=1;i<=n;i++) maxx[i]=-10000000000;
        for(int j=1;j<=n;j++){
            int h=0;
            for(int k=j;k<=n;k++){
                h+=a[k];
                if(k-j+1>=l&&k-j+1<=r) for(int w=j;w<=k;w++) maxx[w]=max(maxx[w],h);
            }
        }
        unsigned long long ans=0;
        for(int j=1;j<=n;j++) ans=(ans^((unsigned long long)maxx[j]*j));
        write(ans);write('\n');
    }
    return 0;
}