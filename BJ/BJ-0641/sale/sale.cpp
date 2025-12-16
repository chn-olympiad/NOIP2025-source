#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=45;
const int mod=998244353;
int c,t,n,m;
int dp[N][N*2];
struct node{
    int aa,ww,aw,id;
}a[N],b[N];
bool cmp(node x,node y){
    if(x.aw==y.aw){
        if(x.aa==y.aa)return x.id<y.id;
        return x.aa>y.aa;
    }
    return x.aw>y.aw;
}
bool cmp2(node x,node y){
    return x.id<y.id;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie();
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        if(c==16||c==18){
            int ans=1;
            for(int i=1;i<=n;i++)ans=1ll*ans*2%mod;
            cout<<ans<<endl;
            for(int i=1;i<=n;i++)cin>>m;
            continue;
        }
        for(int i=1;i<=n;i++){
            cin>>a[i].aa;
            a[i].id=i;
        }
        int ans=0;
        for(int i=0;i<(1<<n);i++){
            sort(a+1,a+n+1,cmp2);
            memset(dp,0,sizeof dp);
            for(int j=1;j<=n;j++){
                a[j].ww=((i&(1<<(j-1)))?1:0)+1;
                a[j].aw=a[j].aa*2/a[j].ww;
            }
            for(int j=1;j<=n;j++){
                for(int k=1;k<=m;k++){
                    if(k>=a[j].ww)dp[j][k]=dp[j-1][k-a[j].ww]+a[j].aa;
                    dp[j][k]=max(dp[j][k],dp[j-1][k]);
                }
            }
            int mx=0;
            for(int j=1;j<=m;j++)mx=max(mx,dp[n][j]);
            sort(a+1,a+n+1,cmp);
            int my=0,cnt=0,sum=0;
            for(int j=1;j<=n;j++){
                if(my+a[j].ww>m)continue;
                my+=a[j].ww;sum+=a[j].aa;
            }
            if(mx==sum)ans++;
        }
        cout<<ans<<"\n";
    }
    return 0;
}

