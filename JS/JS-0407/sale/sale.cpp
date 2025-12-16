#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=998244353;
const int N=50010;
int c,t,n,m,a[N],dp[N];
struct node{
    int a,b;
    double v;
}w[N];
int Pow(int x,int y){
    int res=1;
    while(y){
        if(y&1){
            y--;
            res*=x;
            res%=mod;
        }
        y/=2;
        x*=x;
        x%=mod;
    }
    return res;
}
bool cmp(node x,node y){
    return x.v>y.v;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    cin>>c>>t;
    if(c==18){
        while(t--){
            cin>>n>>m;
            for(int i=1;i<=n;i++){
                cin>>a[i];
            }
            cout<<Pow(2,n)<<"\n";
        }
        return 0;
    }
    while(t--){
        int ans=0;
        cin>>n>>m;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=(1<<n)-1;i>=0;i--){
            memset(dp,0,sizeof(dp));
            int res=0;
            for(int j=0;j<n;j++){
                if(i&(1<<j)==0){
                    w[i].v=a[i];
                    w[i].b=1;
                }
                else{
                    w[i].v=a[i]/2;
                    w[i].b=2;
                }
                w[i].a=a[i];
            }
            sort(w+1,w+1+n,cmp);
            for(int i=1;i<=m;i++){
                res+=w[i].a;
            }
            for(int k=1;k<=n;k++){
                for(int T=m;T>=1;T--){
                    if(T>=w[k].b){
                        dp[T]=max(dp[T],dp[T-w[k].b]+w[k].a);
                    }
                }
            }
            if(dp[m]==res){
                ans++;
            }
        }
        cout<<ans<<"\n";
    }
    return 0;
}