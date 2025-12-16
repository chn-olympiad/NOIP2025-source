#include <bits/stdc++.h>
using namespace std;
struct candy{
    int x;int y;
}a[100005];
const bool cmp(candy x,candy y){
    if(x.x!=y.x)return x.x<y.x;
    else return x.y<y.y;
}
long long int n,m,dp[100005],flag,ans;//前i种糖果，共取了j个的糖果总数
int bst=INT_MAX;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=0;i<n;i++){
        cin>>a[i].x>>a[i].y;
        bst=min(bst,a[i].x+a[i].y);
    }
    sort(a,a+n,cmp);
    for(int i=0;i<n;i++){
        ans=max(ans,i+(m-flag)/bst*2);
        flag+=a[i].x;
    }
    ans=max(ans,n+(m-flag)/bst*2);
    cout<<ans<<endl;
    return 0;
}