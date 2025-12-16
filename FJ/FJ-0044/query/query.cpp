#include<bits/stdc++.h>
constexpr int rSiz=1<<21;
char rBuf[rSiz],*p1=rBuf,*p2=rBuf;
#define gc() (p1==p2&&(p2=(p1=rBuf)+fread(rBuf,1,rSiz,stdin),p1==p2)?EOF:*p1++)
template<class T>void rd(T&x){
    char ch=gc();bool op=0;
    for(;ch<'0'||ch>'9';ch=gc())
        if(ch=='-')op=1;
    for(x=0;ch>='0'&&ch<='9';ch=gc())
        x=(x<<1)+(x<<3)+(ch^48);
    if(op)x=-x;
}
constexpr int _=5e4+5,__=1028;
constexpr long long inf=1e18;
int n,q;
long long a[_],ans[__][_];
std::vector<int>b[_];
long long c[_],d[_];
#define fio(x) freopen(x ".in","r",stdin);freopen(x ".out","w",stdout);
int main(){
    fio("query");
    rd(n);
    for(int i=1;i<=n;++i)rd(a[i]),a[i]+=a[i-1];
    rd(q);
    for(int j=1,l,r;j<=q;++j){
        rd(l),rd(r);
        for(int i=l;i<=r;++i)b[i].push_back(j);
        for(int i=1;i<=n;++i)ans[j][i]=-inf;
    }
    for(int k=1;k<=n;++k)if(!b[k].empty()){
        c[0]=-inf;
        for(int i=1;i<k;++i){
            c[i]=c[i-1];
            if(i+k-1<=n)c[i]=std::max(c[i],a[i+k-1]-a[i-1]);
        }
        // printf("%d\n",k);
        long long val=-inf;
        for(int i=k,j=i+k-1,p=0;i<=n;++i,++j){
            if(i>p){
                int u=std::min(j,n);
                d[u+1]=-inf;val=-inf;
                for(;u>=i;--u)
                    d[u]=std::max(d[u+1],a[u]-a[u-k]);
                p=j;
            }
            if(j<=n)val=std::max(val,a[j]-a[i-1]);
            c[i]=std::max(d[i],val);
        }
        // for(int i=1;i<=n;++i)printf("%lld%c",c[i]," \n"[i==n]);
        for(int i=1;i<=n;++i)for(int j:b[k])
            ans[j][i]=std::max(ans[j][i],c[i]);
    }
    for(int j=1;j<=q;++j){
        unsigned long long val=0;
        for(int i=1;i<=n;++i){
            unsigned long long v=ans[j][i];
            v*=i;val^=v;
        }
        printf("%llu\n",val);
    }
}