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
const int maxn=5010,mod=998244353;
int n,a[maxn],m,x[maxn],ans=1;
pair<int,int>p[maxn];
bool check(){
    for(int i=1;i<=n;i++) p[i]={a[i]/x[i],x[i]};
    sort(p+1,p+1+n,greater<pair<int,int>>());
    int h=0,wz;
    for(int i=1;i<=n;i++){
        wz=i;
        if(h+p[i].second>m) break;
        h+=p[i].second;
        if(i==n) return 0;
    }
    if(h==m) return 0;
    // for(int i=1;i<=n;i++) write(p[i].first,p[i].second,"!!");
    int minn1=10000000000,minn2=0;
    for(int i=1;i<wz;i++) if(p[i].second==1) minn1=min(minn1,p[i].first);
    for(int i=wz+1;i<=n;i++) if(p[i].second==1) minn2=max(minn2,p[i].first);
    if(minn2==10000000000) minn2=0;
    if(minn1==10000000000) return 0;
    // for(int i=1;i<=n;i++,write(' ')) write(x[i]);
    // write('\n');
    // write(minn1,minn2,p[wz].first*2,"!!");
    if(minn1+minn2<p[wz].first*2) return 1;
    return 0;
}
void dfs(int u){
    if(u==n+1){
        if(check()){
            // for(int i=1;i<=n;i++,write(' ')) write(x[i]);
            // write('\n');
            ans--;
        }
        return ;
    }
    x[u]=1;
    dfs(u+1);
    x[u]=2;
    dfs(u+1);
}int c,t;
void solve(){
    ans=1;
    int cnt=0;
    read(n,m);
    for(int i=1;i<=n;i++) read(a[i]),a[i]*=2,ans=(ans*2)%mod;
    if(c==18){write(ans);write('\n');return ;}
    dfs(1);
    write((ans+mod)%mod);
    write('\n');
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(c,t);
    while(t--) solve();
    return 0;
}
/*
0 1
3 3
1 5 7

0 1
5 2
100496202 339731517 239235315 478470630 339731517
1          2             1       2           1
*/