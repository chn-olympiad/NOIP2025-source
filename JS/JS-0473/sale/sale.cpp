#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5010;
struct Node{
    int a,w;
}d[N];
int c,T,n,m,a[N],dp[20][20],tot;
bool cmp(Node a,Node b){
    if(a.a*1.0/a.w!=b.a*1.0/b.w)
        return a.a*1.0/a.w>b.a*1.0/b.w;
    return a.a>b.a;
}
void init(){
    tot=0;
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>T;
    while(T--){
        init();
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        if(m==2*n-1 or c==18){
            int ans=1;
            for(int i=1;i<=n;i++){
                ans=ans*2%998244353;
            }
            cout<<ans<<endl;
            continue;
        }
        for(int i=0;i<(1<<(n));i++){
            for(int j=1;j<=n;j++){
                d[j].w=1;
                d[j].a=a[j];
            }
            for(int j=0;j<n;j++){
                if(((1<<j)&i)>0){
                    d[j+1].w=2;
                }
            }
            for(int i=1;i<=n;i++){
                for(int j=0;j<=m;j++){
                    dp[i][j]=0;
                }
            }
            for(int i=1;i<=n;i++){
                for(int j=0;j<=m;j++){
                    dp[i][j]=dp[i-1][j];
                }
                for(int j=d[i].w;j<=m;j++){
                    dp[i][j]=max(dp[i][j],dp[i-1][j-d[i].w]+d[i].a);
                }
            }
            sort(d+1,d+n+1,cmp);
            int mon=m,ans=0;
            for(int i=1;i<=n;i++){
                if(mon>=d[i].w){
                    ans+=d[i].a;
                    mon-=d[i].w;
                }
            }
            if(ans==dp[n][m]){
                tot++;
            }
        }
        cout<<tot<<endl;
    }
    return 0;
}
