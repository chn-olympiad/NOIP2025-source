#include<bits/stdc++.h>
using namespace std;

long long T,ans,sum;
vector<int>v[100000];
long long dp[1000][10000],ok[10000],sz[10000],mx[100000],a[10000];
int n,m;
void dfs(int e)
{
    sum=0;
    for(auto y:v[e]){
        dfs(y);
        sum+=ok[y];
        sz[e]+=sz[y];
    }
    int s=0;
    for(auto y:v[e]){
        if(ok[y]==1) continue;
        long long mn=0;
        for(int z=0;z<=sz[y];z++){
            mn=max(mn,dp[y][z]);
        }
        s+=mn;
        mx[y]=mn;
    }
    if(sum==v[e].size())
    {
        dp[e][sum+1]=1+sum+1;
    }
    for(auto y:v[e]){
        if(ok[y]==1) continue;
        for(int z=0;z<=sz[y];z++)
            dp[e][z+s+1]=max(dp[e][z+s+1],dp[y][z]+sum-mx[y]+z+s+1);

    }
}
void gt(int sx)
{
    if(sx==n+1)
    {
        dfs(1);
        ans=max(ans,sum);
        return ;
    }

    if(ok[sx]==0) gt(sx+1);
    for(int x=0;x<0;x++){
        a[sx]=x;
        gt(sx+1);
    }
}

int main()
{
    cin>>T;
    while(T--){
        cin>>m>>n;
        for(int x=1;x<=n;x++)
        {
            v[x].clear();ok[x]=0;
        }
        memset(dp,0,sizeof(dp));
        for(int x=2;x<=n;x++)
        {
            int f;
            cin>>f;
            v[f].push_back(x);

        }
        for(int x=1;x<=n;x++)
        {
            if(v[x].size()==0) ok[x]=1;
            sz[x]=1;
        }
        dfs(1);
        gt(1);
        cout<<ans<<endl;
    }
    return 0;
}
