#include<bits/stdc++.h>
using namespace std;
int T, n, m, si[8005], dp[365][365][365], tmp[365][2], mx[365][365];
vector <int> g[8005];
bool cmp(int x, int y){
    return si[x]>si[y];
}
void dfs(int x){
    si[x]=1;
    for(auto y:g[x]){
        dfs(y);
        si[x]+=si[y];
    }
    sort(g[x].begin(),g[x].end(),cmp);
    memset(mx,0xcf,sizeof mx);
    for(int i=0; i<=si[x]; i++){
        for(auto y:g[x])for(int j=0; j<=si[y]; j++)mx[y][j]=max(mx[y][j],dp[y][i][j]);
        memset(tmp,0xcf,sizeof tmp);
        tmp[1][0]=i;
        if(!i)tmp[1][1]=0;
        int sum=1;
        for(auto y:g[x]){
            sum+=si[y];
            for(int l=sum; l; l--)for(int j=max(0,l-sum+si[y]); j<=min(l,si[y]); j++){
                int las1=tmp[l-j][0], las2=tmp[l-j][1];
                tmp[l][0]=max(tmp[l][0],las1+mx[y][j]);
                tmp[l][1]=max(tmp[l][1],las2+mx[y][j]);
                tmp[l][1]=max(tmp[l][1],las1+dp[y][i][j]);
            }
        }
        for(int j=0; j<=sum; j++)dp[x][i][j]=tmp[j][1];
    }
    for(int j=si[x]; j; j--)for(int i=0; i<=si[x]; i++)dp[x][i+1][j-1]=max(dp[x][i+1][j-1],dp[x][i][j]+1);
    // cout<<x<<'\n';
    // for(int i=0; i<=si[x]; i++)for(int j=0; j<=si[x]; j++)cout<<i<<' '<<j<<' '<<dp[x][i][j]<<'\n';
    // if(x==2)exit(0);
    // for(int i=0; i>=0; i--)for(int j=si[x]; j; j--)dp
}
int res;
void dfs2(int x){
    si[x]=1;
    int t=0;
    for(auto y:g[x]){
        dfs2(y);
        t=max(t,si[y]);
        if(x==1)res+=si[y]+(si[y]>1);
        si[x]+=si[y];
    }
    if(x==1)res+=t+1;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>T;
    while(T--){
        cin>>n>>m;
        for(int i=1; i<=n; i++)g[i].clear();
        memset(dp,0xcf,sizeof dp);
        for(int i=2; i<=n; i++){
            int x;
            cin>>x;
            // x=i-1;
            g[x].push_back(i);
        }
        if(n<=360){
            dfs(1);
            int ans=0;
            for(int i=0; i<=n; i++)ans=max(ans,dp[1][i][0]);
            cout<<ans<<'\n';
            continue;
        }
        if(m==2){
            res=0;
            dfs2(1);
            cout<<res<<'\n';
        }
        // return 0;
    }
    return 0;
}