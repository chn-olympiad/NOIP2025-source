#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5010,mod=998244353;
int n,m,a[N],cnt2[N],cnt1[N];
int pw[N];
ll f[N];
int g[N][N];
void inc(int &x,int v){
    int t=x+v;(t>=mod) && (t-=mod);x=t;
}
struct node{
    int v,w;
}b[N];
bool cmp(node x,node y){
    return x.w*y.v>y.w*x.v;
}
int C[N][N];
void init(){
    C[0][0]=1;pw[0]=1;
    for(int i=1;i<=5000;i++){
        C[i][0]=1;pw[i]=1ll*pw[i-1]*2%mod;
        for(int j=1;j<=i;j++){
            C[i][j]=C[i-1][j];inc(C[i][j],C[i-1][j-1]);
        }
    }
    g[0][0]=1;
    for(int i=1;i<=5000;i++)
        for(int j=1;j<=5000;j++){
            g[i][j]=g[i-1][j-1];if(j>=2) inc(g[i][j],g[i-1][j-2]);
        }
}
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    int ans=0;
    for(int S=0;S<(1<<n);S++){
        for(int j=1;j<=n;j++) if((S>>(j-1))&1){
            b[j]=node{2,a[j]};
        }
        else b[j]=node{1,a[j]};
        sort(b+1,b+1+n,cmp);
        ll now=m,et=0;
        for(int j=1;j<=n;j++)  
            if(now>=b[j].v) now-=b[j].v,et+=b[j].w;
        for(int j=1;j<=m;j++) f[j]=0;
        for(int i=1;i<=n;i++)
            for(int j=m;j>=b[i].v;j--) f[j]=max(f[j],f[j-b[i].v]+b[i].w);
        // cout<<et<<' '<<f[m]<<endl;
        if(et==f[m]){
            ans++;
        }
    }
    // sort(a+1,a+1+n);reverse(a+1,a+1+n);
    // for(int i=1;i<=n;i++){
    //     cnt1[i]=0;
    //     for(int j=i-1;j>=1;j--){
    //         if(a[j]>=a[i]*2){
    //             cnt1[i]=j;break;
    //         }
    //     }
    //     cout<<i<<' '<<a[i]<<' '<<cnt1[i]<<endl;
    // }
    // // a[n+1]=0;
    // int ans=0;
    // for(int i=1;i<=n;i++){
    //     for(int len=0;len<=m-2;len+=2){
    //         if(cnt1[i]<len/2) break;
    //         // cout<<i<<' '<<len<<endl;
    //         int T=C[cnt1[i]][len/2];
    //         int t=m-2-len;
    //         t-=(cnt1[i]-len/2);
    //         if(t<0) break;
    //         int k=n+1,coef=0;
    //         for(int j=i-1;j>=1 && a[j]<a[i]*2;j--){
    //             cout<<i<<' '<<j<<endl;
    //             while(k-1>i && a[i]+a[k-1]<a[j]){
    //                 k--;
    //                 inc(coef,pw[n-k]);
    //             } 
    //             int p=t-(j-cnt1[i]-1);
    //             if(p>=0){
    //                 cout<<C[i-j-1][p]<<' '<<T<<' '<<coef<<endl;
    //                 inc(ans,1ll*C[i-j-1][p]*T%mod*coef%mod);
    //             }
    //             if(p>=-1){
    //                 p++;
    //                 cout<<C[i-j-1][p]<<' '<<T<<endl;
    //                 inc(ans,1ll*C[i-j-1][p]*T%mod);
    //             }
    //         }
    //     }
    // }
    // cout<<(pw[n]-ans+mod)%mod<<'\n';
    cout<<ans<<'\n';
}
int main(){
    freopen("sale.in","r",stdin);freopen("sale.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,t;
    cin>>c>>t;init();
    while(t--) solve();
    return 0;
}