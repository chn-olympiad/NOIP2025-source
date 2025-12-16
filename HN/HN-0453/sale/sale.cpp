#include <bits/stdc++.h>
#define int long long
#define N 100005
#define mod 998244353
using namespace std;
int C,T;
int n,m;
inline void init(){
    return ;
}
int a[N];
int lin[N];
struct node{
    int xjb,w,a,id;
} ;
node num[N];
int ans;
int dp[3][N];
bool cmp(node x,node y){
    if(x.xjb==y.xjb){
        if(x.a == y.a){
            return x.id < y.id;
        }
        return x.a > y.a;
    }
    return x.xjb > y.xjb;
}
inline void solve(){
    for(int i=0;i<=m;++i){
        dp[0][i]=dp[1][i]=0;
    }
    for(int i=1;i<=n;++i){
        if(lin[i] == 1){
            num[i].xjb=a[i]*2ll;
            num[i].w=1;
        }
        else{
            num[i].xjb=a[i];
            num[i].w=2;
        }
        num[i].id=i;
        num[i].a=a[i];
    }
    sort(num+1,num+n+1,cmp);
    int now=1;
    for(int j=0;j<=m;++j) dp[now^1][j]=0;
    for(int i=1;i<=n;++i){
        for(int j=1;j<=m;++j){
            dp[now][j]=dp[now^1][j];
            if(j >= lin[i])
                dp[now][j]=max(dp[now][j],dp[now^1][j-lin[i]]+a[i]);
        }
        now^=1;
    }
    int use=m;
    int nm=dp[now^1][m];
    //for(int i=1;i<=n;++i){
    //    cerr<<lin[i]<<" ";
    //}cerr<<'\n';
    //cerr<<nm<<'\n';
    int zhen=0;
    for(int i=1;i<=n;++i){
        if(use >= num[i].w){
            use-=num[i].w;
            zhen+=num[i].a;
        }
    }
    if(zhen == nm){
        ans++;
    }
    return ;
}
void dfs(int dep){
    if(dep == n+1){
        solve();
        return ;
    }
    lin[dep]=1;
    dfs(dep+1);
    lin[dep]=2;
    dfs(dep+1);
    return ;
}
struct node2{
    int nm,id;
}; node2 us[N];
bool cmp2(node2 x,node2 y){
    if(x.nm == y.nm){
        return x.id < y.id;
    }
    return x.nm > y.nm;
}
int pw[N];
bool check(node2 x,node2 y){
    if((x.nm>y.nm*2ll) || (x.nm==y.nm*2ll && x.id < y.id)) return 1;
    return 0;
}
inline void sub1(){
    for(int i=1;i<=n;++i){
        us[i].nm=a[i];
        us[i].id=i;
    }
    sort(us+1,us+n+1,cmp2);
    int zhi=us[1].nm;
    int idzhi=us[1].id;
    int l=2,r=n;
    int res=0;
    while(l <= r){
        int mid=(l+r)>>1;
        if((zhi>us[mid].nm*2ll) || (zhi==us[mid].nm*2ll && idzhi < us[mid].id)){
            r=mid-1;
            res=mid;
        }else{
            l=mid+1;
        }
    }
    if((zhi>us[res].nm*2ll) || (zhi==us[res].nm*2ll && idzhi < us[res].id)){
        ans=(ans+(1ll*pw[n-res+1])%mod)%mod;
    }
    for(int i=1;i<=n;++i){
        if(check(us[1],us[i]) == 1 && i!=1){
            break;
        }
        l=i+1,r=n;
        res=0;
        while(l <= r){
            int mid=(l+r)>>1;
            if(us[i].nm+us[mid].nm >= us[1].nm){
                l=mid+1;
                res=mid;
            }else{
                r=mid-1;
            }
        }
        //cerr<<res<<'\n';
        if(us[i].nm*2 >= us[1].nm){
            ans=(ans+(1ll*pw[n-i])%mod)%mod;
        }
        else if(us[i].nm+us[res].nm >= us[1].nm && i!=n && res!=0){
            ans=(ans+(1ll*(pw[res-i]-1)%mod*pw[n-res]%mod)%mod)%mod;
        }
    }
    return ;
}
inline void see_you_again(){
    init();
    cin>>n>>m;
    pw[0]=1;
    for(int i=1;i<=n;++i){
        pw[i]=pw[i-1]*2ll%mod;
    }
    for(int i=1;i<=n;++i){
        cin>>a[i];
    }
    if(C==0 || C==7 || C==8 || C==9 || C==14 || C==15){
        ans=0;
        sub1();
        cout<<ans<<'\n';
        return ;
    }
    ans=0;
    dfs(1);
    cout<<ans<<'\n';
    return ;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    while(T--){
        see_you_again();
    }
    return 0;
}
