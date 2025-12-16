#include<bits/stdc++.h>
#define pr pair
#define f first
#define s second
#define ll long long
#define mp make_pair
#define pii pr<int,int>
using namespace std;
vector<int> ss[4003];
int dp[4003][55][55];
int mx[55][55];
int ts[55][55];
int p[8003];
int n,m;
void dfs(int x)
{
    for(int t:ss[x]) dfs(t);
    for(int j=1;j<=m;j++) for(int k=1;k<=j;k++) ts[j][k]=j,mx[j][k]=0;
    for(int t:ss[x])
    {
        for(int j=1;j<=m;j++) for(int k=1;k<=j;k++)
        {
            ts[j][k]+=dp[t][j][1];
            mx[j][k]=max(mx[j][k],dp[t][max(j,k+1)][k+1]-dp[t][j][1]);
        }
    }
    for(int j=1;j<=m;j++) for(int k=1;k<=j;k++) dp[x][j][k]=ts[j][k]+mx[j][k];
}
void sl()
{
    cin>>n>>m;
    m+=2;
    for(int i=0;i<n;i++) ss[i].clear();
    for(int i=1;i<n;i++)
    {
        cin>>p[i];
        p[i]--;
        ss[p[i]].push_back(i);
    }
    dfs(0);
    cout<<dp[0][1][1]<<endl;
}
int main()
{
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int t;
    cin>>t;
    while(t--) sl();
    return 0;
}
