#include<bits/stdc++.h>
//#define LOCAL
namespace prework{
    #define fr(i,l,r) for(int i=l;i<=r;i++)
    const int SZ=(1<<20);
    char ibf[SZ],*p1,*p2;
    #ifndef LOCAL
    inline char gc(){return p1==p2&&(p2=(p1=ibf)+fread(ibf,1,SZ,stdin),p1==p2)?EOF:*p1++;}
    #else
    #define gc() getchar()
    #endif
    inline int read(){
        int x=0;char ch=gc();bool fg=0;
        while(!isdigit(ch)) fg^=(ch=='-'),ch=gc();
        while(isdigit(ch)) x=(x<<3)+(x<<1)+ch-'0',ch=gc();
        return fg?~(x-1):x;
    }
}
using namespace std;
using namespace prework;
const int N=8010;
int a[N],d[N],n,m;
signed main(){
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int T=read();
    while(T--){
        n=read(),m=read();
        int ans=0;
        fr(i,1,n-1){
            a[i]=read();
            d[a[i]]=1,ans++; 
        }
        fr(i,1,n) ans+=d[i],d[i]=0;
        printf("%d\n",ans+m);
    }
    return 0;
}
//AFO
/*
good luck to every hez oier
i will leave soon
开始即结束
*/