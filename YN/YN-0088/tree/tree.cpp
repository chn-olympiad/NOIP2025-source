#include <iostream>
#include<vector>
#include<cstring>
using namespace std;
int t,n,h,ans,ma[100002],de[100002],dp[100002];
vector<int> f[100002];
void deep(int x,int d){
    de[x]=d;
    ma[x]=0;
    for(int y:f[x]){
        deep(y,d+1);
        ma[x]=max(ma[x],ma[y]+1);
    }
}
void fs(int x){
     int cn=0;bool fl;
     dp[x]=0;
     for(int y:f[x]){
        fs(y);
     if(ma[y]+2<=de[y])cn+=dp[y]+1;
     else dp[x]=max(dp[x],dp[y]+1),ans++;
     }
     dp[x]+=cn;
}
int main()
{   freopen("tree.in","r",stdin);
    freopen("tree.out","w",stdout);
    cin>>t;
    while(t--){
        cin>>n>>h;ans=0;
        memset(f,0,sizeof(f));

        for(int i=2;i<=n;i++){
            int u;
            cin>>u;
            f[u].push_back(i);
        }
        deep(1,1);
        fs(1);
        for(int i=1;i<=n;i++)if(dp[i])ans+=dp[i]+1;
        cout<<ans<<endl;
    }
    return 0;
}
