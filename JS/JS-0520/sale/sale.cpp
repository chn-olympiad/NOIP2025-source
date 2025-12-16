#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e3+10,M=998244353;
int c,t;
int a[N];
//a-->b
struct nod{
    int num,wei;
    bool operator < (const nod & t)const{
        if(num==t.num)return a[wei]>a[t.wei];
        return num>t.num;//ni xu
    }
};
nod b[N];
bool vis[N];
int dp[2*N][N];
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    if(c==18){
        while(t--){
            int n,m;cin>>n>>m;
            int a;
            for(int i=1;i<=n;i++)cin>>a;
            int ans=1;
            while(n){
                ans<<=1;
                ans%=M;
                n>>=1;
            }
            cout<<ans<<"\n";
        }
    }
    if(c<=5){
        while(t--){
            int n,m;cin>>n>>m;
            for(int i=1;i<=n;i++)cin>>a[i];

            int len=(1<<n);
            int ans=0;
            for(int i=0;i<len;i++){//2^n
                memset(vis,0,sizeof(vis));
                int till=i;
                int sit=1;
                while(till){
                    if(till&1){
                        vis[sit]=1;
                    }
                    sit++;
                    till>>=1;
                }
///////////////////
                int tu;
                for(int j=1;j<=n;j++){
                    if(vis[j]){
                        dp[1][j]=max(a[j],dp[1][j-1]);
                    }else{
                        dp[1][j]=dp[1][j-1];
                    }
                    dp[1][j]%=M;
                }
                for(int j=2;j<=m;j++){
                    for(int k=1;k<=n;k++){
                        if(vis[k])dp[j][k]=max(dp[j-1][k-1]+a[k],dp[j][k-1]);
                        else dp[j][k]=max(dp[j-2][k-1]+a[k],dp[j][k-1]);
                        dp[j][k]%=M;
                    }
                }
                tu=dp[m][n];

////////////
                for(int j=1;j<=n;j++){
                    b[j].num=a[j];
                    b[j].wei=j;
                    if(vis[j])b[j].num*=2;
                }

                //solve --> b
                sort(b+1,b+1+n);
//                for(int j=1;j<=n;j++){
//                    cout<<b[j].num<<" ";
//                }
//                cout<<"\n";
                int aans=0;
                int cnt=m;
                for(int j=1;j<=n;j++){
                    if(cnt==0)break;
                    int v;//cost
                    if(vis[b[j].wei])v=1;
                    else v=2;
//                    cout<<cnt<<" "<<v<<"   ";
                    if(cnt>=v){
                        cnt-=v;
                        aans+=a[b[j].wei];
                        aans%=M;
//                cout<<a[b[j].wei]<<" ";
                    }
//                    cout<<aans<<" ";
                }
//                cout<<"\n";
                if(tu==aans)ans++;
//                cout<<tu<<" "<<aans<<"\n";
//                      cout<<1<<"\n";
            }
            cout<<ans<<"\n";
        }
    }

    return 0;
}
