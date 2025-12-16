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
// #define 
int n,m;
int a[5010];
int T;
struct node{
    int val,w,id;
}t[5010];
int w[5010];
i64 ans=0;
const int mod=998244353;
i64 qpow(int x,int y){
    if(y==0) return 1ll;
    if(y==1) return x%mod;
    i64 res=qpow(x,y/2);
    res=(res*res)%mod;
    if(y&1) return res*x%mod;
    else return res;
}
i64 dp[110];
int check(){
    memset(dp,0,sizeof(dp));
    int i,j;
    for(i=1;i<=n;++i){
        t[i].val=a[i];
        t[i].id=i;
        t[i].w=w[i];
        for(j=m;j>=t[i].w;--j){
            dp[j]=max(dp[j],dp[j-t[i].w]+t[i].val);
        }
    }
    sort(t+1,t+1+n,[](node x,node y){
        if(x.val*y.w==y.val*x.w){
            if(x.val==y.val) return x.id<y.id;
            else return x.val>y.val;
        }else return x.val*y.w>y.val*x.w;
    });
    i64 res=0,sum=m;
    for(i=1;i<=n;++i){
        if(sum>=t[i].w) sum-=t[i].w,res+=t[i].val;
    }
    // for(i=1;i<=n;++i){
    //     write(t[i].val,t[i].w);putchar('|');
    // }
    // endl;
    // write(res,dp[m]);endl;
    return dp[m]<=res;
}
void dfs(int now){
    if(now>=n+1){
        ans=(ans+check())%mod;
        return ;
    }
    // t[now].w=1;
    w[now]=1;
    dfs(now+1);
    // t[now].w=2;
    w[now]=2;
    dfs(now+1);
    return ;
}
void solve(){
    int i,j;
    ans=0;
    read(n,m);
    int vis=0;
    for(i=1;i<=n;++i) {
        read(a[i]);
        t[i].val=a[i];
        if(i>=2&&a[i]!=a[i-1]) vis=1;
    }
    if(!vis){
        write(qpow(2,n)%mod);endl;
        return ;
    }
    dfs(1);
    write(ans);endl;
}
signed main(){
    int i,j;
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    read(T,T);
    while(T--){
        solve();
    }
    return 0;
}