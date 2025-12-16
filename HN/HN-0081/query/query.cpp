#include<bits/stdc++.h>
#define ull unsigned long long
#define int long long
#define ls(x) ((x)<<1)
#define rs(x) ((x)<<1|1)
#define mid ((l+r)>>1)
#define lowbit(x) ((x)&-(x))
#define pii pair<int,int> 

using namespace std;
inline int read(){
    int x=0,f=1;char c=getchar();
    while(c<'0'||c>'9') {if(c=='-') f=-1;c=getchar();}
    while(c>='0'&&c<='9') {x=x*10+c-'0';c=getchar();}
    return f*x;
}
inline void print(ull x){
    if(x>9) print(x/10);
    putchar(x%10+'0');
}
const int N=5e4+5,INF=1e18;

int a[N],n,m;
int st[N],top;
int L[N],R[N];
int w[N];
int k[N];
signed main(){
    freopen("query.in","r",stdin);
    freopen("query.out","w",stdout);

    // ios::sync_with_stdio(0);
    // cin.tie(0),cout.tie(0);
    n=read();
    for(int i=1;i<=n;i++) a[i]=read();
    for(int i=1;i<=n;i++) a[i]+=a[i-1];
    top=0;
    for(int i=1;i<=n;i++) {
        while(top&&a[st[top]]>=a[i]) top--;
        if(!top) L[i]=0;
        else L[i]=st[top];
        st[++top]=i;
    }
    top=0;
    for(int i=n;i>=1;i--) {
        while(top&&a[st[top]]>=a[i]) top--;
        if(!top) R[i]=0;
        else R[i]=st[top];
        st[++top]=i;
    }
    m=read();
    for(int nowT=1;nowT<=m;nowT++) {
        int L=read(),R=read();
        for(int i=1;i<=n;i++) w[i]=INF;
        for(int i=1;i<=n;i++) {
            for(int j=i+L-1;j<=min(i+R-1,n);j++) 
                w[j]=min(w[j],a[i-1]);
            
            k[i]=-INF;
            for(int j=i;j<=min(i+R-1,n);j++) k[i]=max(k[i],a[j]-w[j]);
        }
        ull ans=0;
        for(int i=1;i<=n;i++) {
            
            // cerr<<k[i]<<' ';
            ull res=k[i];
            res=res*i;
            ans^=res;
        }
        // cerr<<'\n';
        print(ans);putchar('\n');
    }
    return 0;
}//退役了哈哈哈