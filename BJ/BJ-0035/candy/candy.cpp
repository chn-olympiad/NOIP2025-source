#include<bits/stdc++.h>
#define maxn 100005
#define maxm 10000005
using namespace std;
int x[maxn],y[maxn],dp[maxm];
struct c{
    int w,num;
};
vector<c >a[maxn];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int n,m;
    cin>>n>>m;

    for(int i=1;i<=n;i++){
        cin>>x[i]>>y[i];
        for(int s=x[i],k=1;s<=m;s+=(k%2)?y[i]:x[i],k++)
            a[i].push_back({s,k});
    }

    for(int i=1;i<=n;i++){
        for(int k=0;k<a[i].size();k++){
            for(int j=m;j>=a[i][k].w;j--)
                dp[j]=max(dp[j],dp[j-a[i][k].w]+a[i][k].num);
        }
    }
    cout<<dp[m];
    return 0;
}
