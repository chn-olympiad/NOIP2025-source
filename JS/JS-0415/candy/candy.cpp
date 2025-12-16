#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m,ans,used,num,minn=1e12,s[10005];
int dp[10001];
struct node{
    int u,v;
}a[100005];
int cmp(node x,node y){
    return x.u<y.u;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].u>>a[i].v;
        if(a[i].u!=a[i].v) used=1;
        a[i].v+=a[i].u;
        minn=min(minn,a[i].v);
    }
    if(n<=1000){
        for(int i=1;i<=n;i++){
            for(int j=a[i].v;j<=m;j++){
                dp[j]=max(dp[j],dp[j-a[i].v]+2);
                ans=max(ans,dp[j]);
            }
        }
        for(int i=1;i<=n;i++){
            for(int j=m;j>=a[i].u;j--){
                dp[j]=max(dp[j],dp[j-a[i].u]+1);
                ans=max(ans,dp[j]);
            }
        }
        cout<<ans;
        return 0;
    }
    if(used==0){
        cout<<m/(minn/2);
        return 0;
    }
    sort(a+1,a+n+1,cmp);
    num=n;
    for(int i=1;i<=n;i++){
        s[i]=s[i-1]+a[i].u;
        if(a[i].u>minn/2){
            num=i-1;
            break;
        }
    }
    ans=(m-s[num])/minn*2+num;
    int an=m-(m-s[num])/minn*minn-s[num];
    if(an>=a[num+1].u&&num!=n) ans++;
    cout<<ans;
    return 0;
}
