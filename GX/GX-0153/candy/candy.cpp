#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n,m,dp[100000000],cnt[1000005];
struct op
{
    ll a,b;
}candy[1000005];

int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);

    cin >> n >> m;
    for(int i=1; i<=n; i++) cin >> candy[i].a  >> candy[i].b;

    dp[1]=0;
    for(int i=1;i<=n;i++)
    {

        //cout<<"i= "<<i<<"\n";
        ll  a = candy[i].a, b = candy[i].b;
        for(ll j=1;j<=m;j++)
        {
            if(cnt[i]%2==0 && j>=a) //out
            {
                if(dp[j-a]+1 > dp[j])
                {
                    dp[j] = dp[j-a]+1;
                    cnt[i]++;

                    /*cout<<"test 1 "<<"\n";
                    for(int  k=1;k<=m;k++) cout<<dp[k]<<" ";
                    cout<<"cnt["<<i<<"] = "<<cnt[i]<<"\n";*/
                }
            }
            else if(cnt[i]%2==1 && j>=b)
            {
                if(dp[j-b]+1 > dp[j])
                {
                    dp[j]=dp[j-b]+1;
                    cnt[i]++;

                    /*cout<<"test 2 "<<"\n";
                    for(int  k=1;k<=m;k++) cout<<dp[k]<<" ";
                    cout<<"cnt["<<i<<"] = "<<cnt[i]<<"\n";*/
                }
            }
            dp[j]=max(dp[j],dp[j-1]);
        }
    }

    cout<<dp[m];

    return 0;
}
