#include<bits/stdc++.h>
//#define LOCAL
#define int long long
#define ull unsigned long long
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
const int N=5e4+10;
int n,q,a[N],b[N],sk[N],lg[N];
int mi[22][N],id[22][N],ap[N];
multiset<int>st;basic_string<int>f[N],g[N];
int fid(int l,int r){
    int k=lg[r-l+1];
    return mi[k][l]<mi[k][r-(1<<k)+1]?id[k][l]:id[k][r-(1<<k)+1];
}
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);
    n=read();
    fr(i,1,n){
        a[i]=read(),b[i]=b[i-1]+a[i];
        mi[0][i]=b[i],id[0][i]=i;
    }
    fr(i,2,n) lg[i]=lg[i-1]+(i&(i-1)?0:1);
    for(int i=1;(1<<i)<=n;i++){
        for(int j=0;j+(1<<i)-1<=n;j++){
            if(mi[i-1][j]<mi[i-1][j+(1<<i-1)])
                mi[i][j]=mi[i-1][j],id[i][j]=id[i-1][j];
            else mi[i][j]=mi[i-1][j+(1<<i-1)],id[i][j]=id[i-1][j+(1<<i-1)];
        }
    }
    q=read();
    while(q--){
        ull ans=0;
        int hd=1,ed=0;
        int l=read(),r=read();
        fr(i,l,n){
            int la=max(0ll,i-r),ra=i-l;
            while(la<=ra){
                int ip=fid(la,ra);ap[i]=max(ap[i],b[i]-b[ip]);
                f[ip+1].push_back(b[i]-b[ip]);
                g[i+1].push_back(b[i]-b[ip]),ra=ip-1;
                if(ap[ip]>b[i]-b[ip]) break;
            }
        }
        fr(i,1,n){
            for(int v:f[i]) st.insert(v);
            for(int v:g[i]) st.erase(st.find(v));
            ull as=*--st.end();ans^=as*i;
        }
        fr(i,1,n) f[i].clear(),g[i].clear(),ap[i]=0;
        st.clear();printf("%llu\n",ans);
    }
    return 0;
} 
