#include<iostream>
#include<algorithm>
using namespace std;
//小R你有10^18元为什么要来买糖果
long long n,m,x[100005],y[100005],z[100005],a,b,ans,dp[100005][2681];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    a=b=1;
    for(long long i = 1;i<=n;i++){
        cin>>x[i]>>y[i];
        if(x[i]!=y[i])a=0;
        if(x[i]<y[i])a=0;
        z[i]=x[i]+y[i];
    }
    if(a){
        sort(x+1,x+1+n,less<long long>());
        //cout<<x[1]<<endl;
        ans+=(m/x[1]);
        m%=x[1];
    }

    sort(z+1,z+1+n,less<long long>());
    sort(x+1,x+1+n,less<long long>());
    if(b){
        ans+=(m/z[1])*2;
        m%=z[1];
        for(long long i = 1;i<=n&&m!=0;i++){
            if(x[i]<=m){
                ans++;
                m-=x[i];
            }
        }
    }
    /*for(long long i = 1;i<=m;i++){
        for(long long j = 1;j<=n;j++){
            if(x[j]>=i){

            }
        }
        for(long long j = 1;j<=n;j++){
            if(z[j]>=i){
                dp[j][i]=dp[j][i-z[j]]+2;
            }
        }
    }*/
    cout<<ans<<endl;
    return 0;
}
