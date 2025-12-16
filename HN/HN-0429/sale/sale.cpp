#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,m;
const int N=5e3+5;
int a[N];
int w[N];
struct C{
    int a,w;
    double x;
    bool operator<(const C&_1)const{
        return x<_1.x
;    }
}b[N];
int dp[2*N+5][N];
bool check(){
    for(int i=1;i<=n;i++) b[i]={a[i],w[i],a[i]*1.0/w[i]};
    sort(b+1,b+n+1);
    int ans1=0,nn=m;
    for(int i=1;i<=n;i++){
        if(b[i].w<=nn) ans1+=b[i].a,nn-=b[i].w;
    }
    for(int i=1;i<=n;i++)
    for(int j=0;j<=m;j++){
        if(j-w[i]>=0)
        dp[j][i]=max(dp[j][i-1],dp[j-w[i]][i-1]+a[i]);
        else dp[j][i]=dp[j][i-1];
    }
    return ans1==dp[m][n];
}
signed main(){freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>m;
        int ans=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=0;i<=(1<<n)-1;i++){
            for(int j=1;j<=n;j++) w[j]=((i>>(j-1))&1)+1;
            if(check()) ans++;
        }
        cout<<ans<<'\n';
    }

    return 0;
}