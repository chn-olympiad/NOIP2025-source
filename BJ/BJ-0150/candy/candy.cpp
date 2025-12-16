#include<bits/stdc++.h>
using namespace std;
long long int candy[2][100009];
struct node{
    int value;
    int type=1;
};
node dp[2][50000000];
int main()
{
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    long long int n,m;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        std::cin>>candy[0][i]>>candy[1][i];
        //avg[i]=(candy[0][i]+candy[1][i])/2;
    }
    int cover=1,used=0;
    for(int i=1;i<=n;i++)
    {
        dp[cover][0].value=0;
        dp[used][0].value=0;
        for(int j=1;j<=m;j++)
        {
            int maxs=0;
            int now=0;
            //dp[i][j-1];
            //dp[i-1][j];
            if(dp[cover][j-1].value>=maxs){
                maxs=dp[cover][j-1].value;
                dp[cover][j].type=1;
                now=1;
            }
            if(dp[used][j].value>=maxs){
                maxs=dp[used][j].value;
                dp[cover][j].type=1;
                now=2;
            }
            //dp[i-1][j-candy[0][i]]
            if(j-candy[0][i]>=0&&dp[used][j-candy[0][i]].value+1>=maxs)
            {
                maxs=dp[used][j-candy[0][i]].value+1;
                dp[cover][j].type=0;
                now=3;
            }
            if(j-candy[0][i]>=0&&dp[cover][j-candy[0][i]].type==1&&dp[cover][j-candy[0][i]].value+1>=maxs){
                maxs=dp[cover][j-candy[0][i]].value+1;
                dp[cover][j].type=0;
                now=4;
            }
            if(j-candy[1][i]>=0&&dp[cover][j-candy[1][i]].type==0&&dp[cover][j-candy[1][i]].value+1>=maxs){
                maxs=dp[cover][j-candy[1][i]].value+1;
                dp[cover][j].type=1;
                now=5;
            }
            dp[cover][j].value=maxs;
        }
        cover=!cover;
        used=!used;
    }
    cout<<std::max(dp[0][m].value,dp[1][m].value);
    fclose(stdin);
    fclose(stdout);
    return 0;
}
