#include<bits/stdc++.h>
using namespace std;
void main1();
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    int t;
    scanf("%d",&t);
    while(t--)main1();
}
void main1()
{
    int n,m;
    scanf("%d%d",&n,&m);
    vector<int>fa(n+1),siz(n+1,1);
    vector<vector<int>>son(n+1);
    vector<pair<int,int>>dp(n+1);
    for(int i=2;i<=n;i++)scanf("%d",&fa[i]),son[fa[i]].push_back(i);
    for(int i=n;i>=1;i--)siz[fa[i]]+=siz[i];
    for(int i=n;i>=1;i--)
    {
        if(son[i].size()==0)
        {
            dp[i]={1,1};
        }
        else
        {
            int mx=0;
            for(auto j:son[i])
            {
                if(dp[i].first<dp[j].first)
                {
                    //dp[i]=max(dp[i],dp[j]);
                    dp[i].first=dp[j].first;
                    mx=j;
                }
                dp[i].second=max(dp[i].second,dp[j].second);
            }
            dp[i]={dp[i].first+dp[i].second+1,dp[i].second+1};
            for(auto j:son[i])
            {
                if(j==mx)continue;
                dp[i]=max(make_pair(dp[i].first+dp[j].first,dp[i].second),make_pair(dp[i].first+siz[j],dp[i].second+siz[j]));
            }
        }
    }
    printf("%d\n",dp[1].first);
}