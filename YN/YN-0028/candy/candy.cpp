#include <bits/stdc++.h>
using namespace std;
long long n,m;
int dp[99999999],f=1;
long long a[2][9999999],su,cnt,mi=99999999999999;
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
    {
        cin>>a[1][i]>>a[0][i];
        if(a[1][i]!=a[0][i]) f=0;
        mi=min(a[1][i],mi);
    }
    if(f==1){
        cout<<m/mi;
    }
    else{
        for(int i=1;i<=n;i++){
        cnt=1;su=0;
        while(m>=su){
            su+=a[cnt%2][i];
            for(int j=m;j>=su;j--){
                if(dp[j]<dp[j-su]+cnt) dp[j]=dp[j-su]+cnt;
            }
            cnt++;
        }
    }
    cout<<dp[m];
    }

    return 0;
}
