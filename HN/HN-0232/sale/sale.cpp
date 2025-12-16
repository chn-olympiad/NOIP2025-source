#include <bits/stdc++.h>
using namespace std;
#define int long long

inline int read(){
    int x=0,f=1;char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-')f=-1;ch=getchar();}
    while(ch>='0'&&ch<='9')x=x*10+ch-'0',ch=getchar();
    return x*f;
}

void file(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
}

const int N=5e3+10,mod=998244353;
int _,T;
int n,m,a[N],vis[N];
struct node{
    int x;
    double w;
    int val;
}b[N];

bool cmp1(node x,node y){
    if(x.w==y.w) return x.x>y.x;
    return x.w>y.w;
}

bool cmp2(node x,node y){
    return x.x>y.x;
}

inline int ksm(int a,int b){
    int ans=1;
    while(b){
        if(b&1) ans=ans*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return ans;
}

void solve(){
    n=read(),m=read();
    int now=m;
    for(int i=1;i<=n;i++)
        a[i]=read();    
    int ans=0;
    for(int i=0;i<(1<<n);i++){
        m=now;
        memset(vis,0,sizeof vis);
        for(int j=1;j<=n;j++){
            int x;
            if(i&(1<<(j-1))) x=2;
            else x=1;
            b[j]={a[j],a[j]*1.0/x,x};
        }
        sort(b+1,b+n+1,cmp1);
        int sum=0,cnt=0;
        for(int j=1;j<=n;j++){
            // cout<<m<<" "<<b[j].val<<" "<<sum<<"\n";
            if(m>=b[j].val)
                sum+=b[j].x,m-=b[j].val,vis[j]=1;
        }
        bool flag=1;
        sort(b+1,b+n+1,cmp2);
        m=now;
        for(int j=1;j<=n;j++){
            if(m>=b[j].val){
                cnt+=b[j].x,m-=b[j].val;
                if(!vis[j]) flag=0;
            }
        }
        if(cnt>sum) continue;
        ans++;
    }
    cout<<ans<<"\n";
    return ;
}

signed main(){
    file();
    _=read(),T=read();
    while(T--) solve();
    return 0;
}