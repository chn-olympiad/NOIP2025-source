#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define eps 1e-6
#define N 5005
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
inline void print(int x){
    if(x<0){
        putchar('-');
        print(-x);
        return;
    }
    if(x>9)print(x/10);
    putchar(x%10+48);
}
int qpow(int a,int b){
    int res=1;
    while(b){
        if(b&1)res*=a,res%=mod;
        a*=a;a%=mod;
        b>>=1;
    }return res;
}
struct node{
    int a,p;
}a1[N];
int c,t,n,m,dp[N][N];
int ans,a[N],p[N];
bool cmp(node p,node q){
    if(abs(p.a/(double)p.p-q.a/(double)q.p)<=eps)return p.a>q.a;
    return p.a/(double)p.p>q.a/(double)q.p;
}
void check(){
    for(int i=1;i<=n;i++)a1[i].a=a[i],a1[i].p=p[i];
    sort(a1+1,a1+1+n,cmp);
    int l=m,sum=0;
    for(int i=1;i<=n;i++){
        if(l>=a1[i].p)l-=a1[i].p,sum+=a1[i].a;
    }
    for(int i=1;i<=n;i++)
        for(int j=1;j<=m;j++)dp[i][j]=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(j<a1[i].p)dp[i][j]=dp[i-1][j];
            else dp[i][j]=max(dp[i-1][j],dp[i-1][j-a1[i].p]+a1[i].a);
        }
    }
    if(dp[n][m]==sum)ans++;
    return;
}
void dfs(int step){
    if(step>n){
        check();return;
    }
    p[step]=1;
    dfs(step+1);
    p[step]=2;
    dfs(step+1);
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();t=read();
    if(c==16){
        while(t--){
            n=read();m=read();
            for(int i=1;i<=n;i++)a[i]=read();
            print(qpow(2,n));putchar('\n');
        }
    }
    else if(c==17){
        while(t--){
            n=read();m=read();
            for(int i=1;i<=n;i++)a[i]=read();
            sort(a+1,a+1+n);
            if(a[1]*2<=a[2]||a[1]==a[2])print(qpow(2,n));
            else print(qpow(2,n)-1);
            putchar('\n');
        }
    }
    else if(c<=5){
        while(t--){
            n=read();m=read();
            ans=0;
            for(int i=1;i<=n;i++)a[i]=read();
            dfs(1);
            print(ans);putchar('\n');
        }
    }
    else if(7<=c<=9||14<=c<=15){
        while(t--){
            n=read();m=read();
            for(int i=1;i<=n;i++)a[i]=read();
            int sum=qpow(2,n);
            sort(a+1,a+1+n);
            for(int i=2;i<n;i++){
                if(a[n]/2.0>=a[i])continue;
                double tgt=a[n]-a[i];
                int j=min(lower_bound(a+1,a+1+n,tgt)-a-1,i-1);
                int qsum=qpow(2,j)%mod;
                sum=((sum-qsum)%mod+mod)%mod;
            }
            print(sum);putchar('\n');
        }
    }
    return 0;
}