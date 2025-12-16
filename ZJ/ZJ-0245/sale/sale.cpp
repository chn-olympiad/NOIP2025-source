#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e3+5;
const int mod=998244353;
int n,m,ans,a[N],nxt[N];
int w[15];
ll dp[15][30];
struct node{
    int a,w;
}p[N];
ll c[N][N];
inline void init(){
    c[0][0]=1;
    for(int i=1;i<=N-5;++i){
        c[i][0]=c[i][i]=1;
        for(int j=1;j<i;++j){
            c[i][j]=(c[i-1][j]+c[i-1][j-1])%mod;
        }
    }
} 
inline bool cmp(node x,node y){
    if (1.0*x.a/x.w==1.0*y.a/y.w) return x.a>y.a;
    return (1.0*x.a/x.w)>(1.0*y.a/y.w);
}
inline void check(){
    for(int i=1;i<=n;++i){
        p[i].a=a[i]; p[i].w=w[i];
    }
    sort(p+1,p+n+1,cmp);
    int tm=m;
    ll res=0;
    for(int i=1;i<=n;++i){
        if (tm>=p[i].w){
            res+=p[i].a; tm-=p[i].w;
        }
        if (p[i].w==0) break;
    }
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;++i){
        for(int j=1;j<=m;++j){
            dp[i][j]=max(dp[i][j],dp[i-1][j]);
            if (j>=p[i].w) dp[i][j]=max(dp[i][j],dp[i-1][j-p[i].w]+p[i].a);
        }
    }
    ll res2=0;
    for(int j=1;j<=m;++j){
        res2=max(res2,dp[n][j]);
    }
    if (res==res2) ++ans;
}
inline void dfs(int x){
    if (x==n+1){
        check(); return;
    }
    w[x]=1; dfs(x+1);
    w[x]=2; dfs(x+1);
}
inline void solve(){
    cin>>n>>m; ans=0;
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    dfs(1); cout<<ans<<"\n";
}
inline void solve2(){
    ll ans=1;
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        ans=(ans*2)%mod;
    }
    sort(a+1,a+n+1);
    // maxx w=2
    ll maxx=a[n];
    for(int i=1;i<n;++i){
        if (a[i]*2<=maxx) continue;
        ll cnt=1,flag=0;
        for(int j=1;j<n;++j){
            if (a[i]*2<=a[j]){flag=1;break;}
            if (a[i]+a[j]>=maxx || a[j]>a[i]) cnt*=1; // must choose 2
            else cnt=cnt*2%mod;
        }
        if (flag==0) ans=(ans-cnt+mod)%mod;
    }
    cout<<ans<<"\n";
}
inline void solve3(){
    ll ans=1;
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i];
        ans=(ans*2)%mod;
    }
    sort(a+1,a+n+1);
    for(int i=1;i<=n;++i){
        int flag=0;
        for(int j=i+1;j<=n;++j){
            if (a[j]!=a[i]){
                nxt[i]=j;
                flag=1;
                break;
            }
        }
        if (flag==0) nxt[i]=n+1;
    }
    // for(int i=1;i<=n;++i){
    //     cout<<a[i]<<" ";
    // }
    // cout<<"\n";
    int cnt=(m-1)%2;
    if (cnt==0) cnt=2;
    for(cnt;cnt<=n;cnt=cnt+2){
        int need=(m-cnt+1)/2;
        // xuyao cnt:wi=1 need:wi=2
        if (need==0) break;
        if (cnt+need>n) continue;
        // xuyao zuihou yige cnt bi need zuihou yige xiao
        // cout<<cnt<<"\n"<<"\n";
        for(int i=1;i<=n;++i){
            if (cnt+need>(n-i+1)) break;
            int tmp=cnt-1;
            // cout<<"qwq"<<i<<"\n";
            for(int j=nxt[i];j<=n;++j){
                // cout<<"awa"<<j<<"\n";
                int wz=n-j+1;
                if (wz-need>cnt-1) continue;
                if (wz<need) break;
                ans=(ans-c[wz-1][need-1]*c[j-i-1][tmp-(wz-need)]%mod+mod)%mod;
                // cout<<wz-1<<" "<<need-1<<" "<<c[wz-1][need-1]<<"::\n::"<<j-i-1<<" "<<tmp-(wz-need)<<" "<<c[j-i-1][tmp-(wz-need)]<<"\n";
            }
            // cout<<i<<" ";<<t    cnt<<" "<<need<<" "<<wz<<"\n";
            // cout<<tcnt<<"\n";
            // qinding i wei cnt de zuihouyige
            // if (tcnt<0){
            //     if (need<wz){

            //     }
            // }
            // if (tcnt+need>wz) continue;
            // ans=(ans-c[wz][tcnt]+mod)%mod;
            // cout<<":"<<wz<<" "<<tcnt<<" "<<c[wz][tcnt]<<" "<<cnt<<"\n";
            // cout<<ans<<"\n";
        }
    }
    cout<<ans<<"\n";
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    init();
    int c,T;
    cin>>c>>T;
    while (T--){
        if (c==1||c==2||c==3||c==4||c==5) solve();
        else if (c==16 || c==18){
            ll ans=1;
            cin>>n>>m;
            for(int i=1;i<=n;++i){
                cin>>a[i];
                ans=(ans*2)%mod;
            }
            cout<<ans<<"\n";
        }
        else if (c==7 || c==8 || c==9 || c==14 || c==15){
            solve2();
        }
        else if (c==10 || c==11 || c==12 || c==19 || c==20){
            solve3();
        }
        else if (c==17){
            ll ans=1;
            cin>>n>>m;
            for(int i=1;i<=n;++i){
                cin>>a[i];
                ans=(ans*2)%mod;
            }
            sort(a+1,a+n+1);
            if (a[1]*2>a[2] && a[1]!=a[2]) ans=(ans-1+mod)%mod;
            cout<<ans<<"\n";
        }
    }
    return 0;
}
/*
10 1
7 5
1 2 3 4 5 6 7

10 1
20 36
557095797 557095797 609315591 610012639 646715995 667940432 689427062 745262750 812161894 848414563 870894315 880675445 900460205 900460205 920060501 936769164 944721181 996535063 998247416 998247416
*/