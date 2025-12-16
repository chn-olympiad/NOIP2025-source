#include<bits/stdc++.h>
using namespace std;
inline int read(){
    int x=0;
    char c=getchar();
    while(c<'0'||c>'9')c=getchar();
    while(c>='0'&&c<='9'){
        x=(x<<1)+(x<<3)+(c^48);
        c=getchar();
    }return x;
}const int N=4e2+5;
int T,n,m,dp[N][N],s[N],b[N],c=0;
vector<int>a[N];
void dfs(int x){
    if(a[x].size()==0){s[x]=1;dp[x][0]=1;return ;}
    int l=a[x].size();
    for(int i=0;i<l;i++){
        dfs(a[x][i]);
        s[x]+=s[a[x][i]];
        for(int j=s[x];j>=1;j--){
            dp[x][j]=dp[x][j]+dp[a[x][i]][j-1];
            if(j>=s[a[x][i]])dp[x][j]=max(dp[x][j],dp[x][j-s[a[x][i]]]);
        }
            
        // for(int j=0;j<=s[x];j++)cout<<dp[x][j]<<' ';cout<<x<<"!!\n";
    }for(int i=1;i<=s[x];i++)dp[x][i]+=i+1;
    for(int i=1;i<n;i++)dp[x][i]=max(dp[x][i],dp[x][i-1]);
    s[x]++;
}void cl(){
    memset(s,0,sizeof(s));
    memset(dp,0,sizeof(dp));
    for(int i=1;i<=n;i++)a[i].clear();
}
int main(){
    freopen("tree2.in","r",stdin);
    // freopen("tree.out","w",stdout);
    T=read();
    while(T--){
        n=read();m=read();cl();
        for(int i=2;i<=n;i++){
            int x=read();
            a[x].push_back(i);
        }dfs(1);
        // int ans=0;
        // for(int i=1;i<=n+1;i++)ans=max(ans,dp[1][i]);
        printf("%d\n",dp[1][n-1]);
        // for(int i=1;i<=n;i++){for(int j=0;j<=n;j++)cout<<dp[i][j]<<' ';cout<<endl;}
    }
    return 0;
}