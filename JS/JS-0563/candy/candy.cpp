#include<bits/stdc++.h>
using namespace std;
const int N=1e5+5,M=1e6+5;
int n,m,a[N][2],dp[M];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)
        cin>>a[i][1]>>a[i][0];
    for(int i=1;i<=n;i++){
        vector<int> f;
        int ans=a[i][1],k=1,lt=1;
        while(ans<=m){
            f.push_back(ans);
            k++;
            if(k%2==1)ans+=a[i][1];
            else ans+=a[i][0];
        }
        k--;
        for(int j=m;j>=a[i][1];j--){
            if(j>=f[k-1])
                for(int l=k-1;l>=0;l--)
                    dp[j]=max(dp[j],dp[j-f[l]]+l+1);
            else
                k--;
        }
    }
   // for(int j=1;j<=m;j++)
    cout<<dp[m]<<" ";
    return 0;
}
