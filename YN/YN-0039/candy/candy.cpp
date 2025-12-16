#include <bits/stdc++.h>
#define ll long long
#define maxn 100050
#define maxm 100050
using namespace std;
int n,a[maxn],b[maxn],c[maxn],d[maxn],dp[maxm],cnt;
ll m,ans;
int main()
{
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    if(m<=100050){
        for(int i=1;i<=n;i++){
                int oo;
                cin>>a[i]>>oo;
                b[i]=a[i]+oo;
        }
        for(int i=1;i<=n;i++) c[i]=a[i],d[i]=1;
        cnt=n;
        for(int i=1;i<=n;i++){
            int k=m/b[i];
            for(int j=1;k-j>=0;j*=2){
                c[++cnt]=b[i]*j;
                d[cnt]=2*j;
                k-=j;
            }
            if(k!=0){
                c[++cnt]=b[i]*k;
                d[cnt]=2*k;
            }
        }
     //   for(int i=1;i<=cnt;i++) cout<<c[i]<<" ";cout<<"\n";
     //   for(int i=1;i<=cnt;i++) cout<<d[i]<<" ";cout<<"\n";
        for(int j=1;j<=cnt;j++){
            for(int i=m;i>=0;i--){
                if(i-c[j]>=0) dp[i]=max(dp[i],dp[i-c[j]]+d[j]);
            }

        }
       // for(int i=1;i<=m;i++) cout<<dp[i]<<" ";cout<<"\n";
        cout<<dp[m];
        return 0;
    }
    else{
        for(int i=1;i<=n;i++){
            cin>>a[i]>>b[i];
        }
        cout<<m/a[1];
        return 0;
    }
}
