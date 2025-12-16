#include<iostream>
#include<algorithm>
using namespace std;
const int maxn=5050,mod=998244353;
int c,T,n,m,a[maxn],pw2[maxn];
unsigned dp[maxn][maxn<<1];//dp[i][j]=放置前i个，前一半有j个的方案数
bool cmp(int xx,int yy){
    return xx>yy;
}
bool penddd(int tt){
    int min1=1.5e9,max2=1.5e9;
    for(int i=1;i<=n;i++)if(i!=tt){
        if(2*a[i]>a[tt])min1=min(min1,a[i]);
        else max2=min(max2,a[i]);
        //else return 0;
    }
    if(max2>1e9)return 0;
    return a[tt]<max2;
}
int main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    pw2[0]=1;for(int i=1;i<=5020;i++)pw2[i]=pw2[i-1]*2%mod;
    cin>>c>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1;i<=n;i++)cin>>a[i];
        if(10<=c&&c<=12||c==16||18<=c&&c<=20){
            cout<<pw2[n]<<"\n";continue;
        }
        if(7<=c&&c<=9||c==14||c==15){
            sort(a+1,a+n+1,cmp);
            int ans2=0;
            for(int i=2;i<=n;i++)for(int j=1;j<=1;j++)if(a[i]*2>a[j]){
                int tot=0;
                for(int k=1;k<=n;k++)if(k!=i&&k!=j&&a[k]+a[i]<a[j])++tot;
                (ans2+=pw2[tot])%=mod;
            }
            cout<<(pw2[n]-ans2+mod)%mod<<"\n";
            continue;
        }
        // if(c==17||c==0){
        //     int ans2=0;
        //     for(int i=1;i<=n;i++)ans2+=penddd(i);
        //     cout<<(pw2[n]-ans2+mod)%mod<<"\n";
        //     continue;
        // }
        dp[0][0]=1;int ans2=0;
        for(int i=1;i<=n;i++)for(int j=1;j<=n;j++)if(a[i]<a[j]&&2*a[i]>a[j]){
            int flag=1;
            for(int k=1;k<=n;k++)for(int l=0;l<=2*n;l++)dp[k][l]=0;
            for(int k=1;k<=n;k++){
                if(k==i||k==j)for(int l=0;l<=2*(k-1);l++)dp[k][l]=dp[k-1][l];
                else{
                    int x=a[k],a1=a[i],a2=a[j];
                    if(x>=2*a1)for(int l=0;l<=2*(k-1);l++)(dp[k][l+1]+=dp[k-1][l])%=mod,(dp[k][l+2]+=dp[k-1][l])%=mod;
                    else if(x>a2||x==a2&&k<j)for(int l=0;l<=2*(k-1);l++)(dp[k][l+1]+=dp[k-1][l])%=mod,(dp[k][l+2]+=dp[k-1][l])%=mod;
                    else if(x>a1||x==a1&&k<i)for(int l=0;l<=2*(k-1);l++)(dp[k][l+1]+=dp[k-1][l])%=mod,(dp[k][l]+=dp[k-1][l])%=mod;
                    else if(x>=a2-a1)for(int l=0;l<=2*(k-1);l++)(dp[k][l]+=dp[k-1][l])%=mod;
                    else for(int l=0;l<=2*(k-1);l++)(dp[k][l]+=dp[k-1][l]*2)%=mod;
                }
            }
            ans2+=dp[n][m-2];
        }
        cout<<(pw2[n]-ans2+mod)%mod<<"\n";
    }
    return 0;
}