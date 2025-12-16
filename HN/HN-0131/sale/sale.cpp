// #include<bits/stdc++.h>
// using namespace std;
// #define N 5010
// #define int long long
// #define mod 998244353
// int c,t,n,m,a[N],dp[N][3];
// int read(){
//     int res=0,f=1;
//     char ch=getchar();
//     while(ch>'9'||ch<'0'){
//         if(ch=='-') f=-1;
//         ch=getchar();
//     }
//     while(ch>='0'&&ch<='9'){
//         res=(res<<1)+(res<<3)+ch-48;
//         ch=getchar();
//     }
//     return res*f;
// }
// void pl(int &x,int y){
//     x=(x+y)%mod;
// }
// signed main(){
//     freopen("in","r",stdin);
//     freopen("out","w",stdout);
//     c=read();
//     t=read();
//     while(t--){
//         n=read();
//         m=read();
//         for(int i=1;i<=n;i++){
//             a[i]=read();
//             dp[i][1]=dp[i][2]=0;
//         }
//         sort(a+1,a+n+1);
//         dp[1][1]=1;
//         dp[1][2]=1;
//         cout<<a[1]<<" "<<1<<" "<<1<<endl;
//         for(int i=2;i<=n;i++){
//             cout<<a[i]<<" ";
//             pl(dp[i][1],dp[i-1][2]);
//             pl(dp[i][1],dp[i-1][1]);
//             pl(dp[i][2],dp[i-1][2]);
//             if(i!=n&&a[i+1]+a[i-1]>=a[i]&&a[i]>=a[i-1]*2&&a[i+1]*2>a[i]){
//                 pl(dp[i][2],dp[i-1][1]);
//             }
//             if(i==n&&a[i]>=a[i-1]*2) pl(dp[i][2],dp[i-1][1]);
//             cout<<dp[i][1]<<" "<<dp[i][2]<<endl;
//         }
//         cout<<(dp[n][1]+dp[n][2])%mod<<endl;
//     }
//     return 0;
// }
#include<bits/stdc++.h>
using namespace std;
#define N 5010
#define int long long
#define mod 998244353
int c,t,n,m,a[N],dp[N][N],used[N],d[N],ans;
struct node{
    int x,w,q,id;
}s[N];
int read(){
    int res=0,f=1;
    char ch=getchar();
    while(ch>'9'||ch<'0'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        res=(res<<1)+(res<<3)+ch-48;
        ch=getchar();
    }
    return res*f;
}
bool cmp(node a,node b){
    if(a.q==b.q){
        if(a.x==b.x) return a.id<b.id;
        return a.x>b.x;
    }
    return a.q>b.q;
}
bool check(){
    for(int i=1;i<=n;i++){
        s[i].x=a[i];
        s[i].w=d[i];
        s[i].id=i;
        if(d[i]==1) s[i].q=a[i]*2;
        else s[i].q=a[i];
    }
    int m1=m,ans1=0;
    sort(s+1,s+n+1,cmp);
    for(int i=1;i<=n;i++){
        if(m1>=s[i].w){
            ans1+=s[i].x;
            m1-=s[i].w;
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=0;j<=m;j++) dp[i][j]=0;
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=0;j--){
            if(j>=s[i].w) dp[i][j]=max(dp[i-1][j-s[i].w]+s[i].x,dp[i-1][j]);
            else dp[i][j]=dp[i-1][j];
        }
    }
    if(dp[n][m]!=ans1) return 0;
    return 1;
}
void dfs(int u,int cnt){
    if(cnt==n){
        if(check()) ans++;
        return ;
    }
    for(int i=u;i<=n;i++){
        if(used[i]) continue;
        used[i]=1;
        d[i]=1;
        dfs(i,cnt+1);
        d[i]=2;
        dfs(i,cnt+1);
        used[i]=0;
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    c=read();
    t=read();
    while(t--){
        n=read();
        m=read();
        ans=0;
        int f=1;
        for(int i=1;i<=n;i++){
            a[i]=read();
            if(a[i]!=a[i-1]) f=0;
            d[i]=0;
        }
        if(f){
            cout<<pow(2,n)<<endl;
            continue;
        }
        used[0]=1;
        dfs(0,0);
        cout<<ans<<endl;
    }
    return 0;
}