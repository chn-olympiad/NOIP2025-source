#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read() {
    int x=0,f=1;
    char ch=getchar();
    while(ch<'0' || ch>'9') {
        if(ch=='-') f*=-1;
        ch=getchar();
    }
    while(ch<='9' && ch>='0') {
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}
int a[50005],b[50005],n,m,aas;
inline void solveA() {
    int n=read(),m=read();
    for(int i=1;i<=n;++i) a[i]=read();
    cout<<pow(2,n)<<endl;
    return ;
}
inline void solve() {
    n=read(),m=read();
    int minn=1e9+1;
    for(int i=1;i<=n;++i) {
        a[i]=read();
        minn=min(a[i],minn);
    }
    for(int i=1;i<=n;++i) a[i]=a[i]-minn+1;
    sort(a+1,a+1+n);
    //for(int i=1;i<=n;++i) cout<<a[i]<<" ";
    cout<<endl;
    return ;
}
int dp[500005];
struct node {
    int val,w,id;
} G[100005];
inline bool cmp(node n1,node n2) {
    if(n1.w!=n2.w) return n1.w>n2.w;
    return n1.val>n2.val;
}
inline void dfs(int x) {
    //cout<<x<<endl;
    if(x==n+1) {
        int mm=m;
        for(int i=1;i<=n;++i) {
            G[i].val=a[i];
            G[i].w=a[i]/b[i];
            G[i].id=i;
        }
        sort(G+1,G+1+n,cmp);
        int res=0;
        //for(int i=1;i<=n;++i) cout<<G[i].val<<" ";
        for(int i=1;i<=n;++i) {
            int ii=G[i].id;
            if(mm<b[ii]) continue;
            mm-=b[ii];
            res+=a[ii];
        }
        int win=1;
        for(int i=1;i<=m;++i) dp[i]=0;
        for(int j=1;j<=n;++j) {
            for(int i=m-b[j];i<=m;++i) {
                dp[i-b[j]]=max(dp[i-b[j]],dp[i]+a[j]);
                if(res<dp[i-b[j]]) win=0;
                //cout<<res<<" "<<dp[i-b[j]]<<endl;
            }
        }
        //cout<<res<<win<<endl;
        if(win==1) aas+=1;
        //cout<<res<<" "<<aas<<endl;
        return ;
    }
    else {
        b[x]=1;
        dfs(x+1);
        b[x]=2;
        dfs(x+1);
    }
}
inline void solve2() {
    n=read(),m=read();
    aas=0;
    for(int i=1;i<=n;++i) {
        a[i]=read();
    }
    for(int i=1;i<=n;++i) b[i]=0;
    //cout<<"!!"<<endl;
    dfs(1);
    cout<<aas-pow(2,n)<<endl;
    return ;
}
signed main() {
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c=read(),T=read();
    while(T--) {
        //cout<<T<<endl;
        if(c==18) solveA();
        else if(c<=5) solve2();
        else solve();
    }
    return 0;
}