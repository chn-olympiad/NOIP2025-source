#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct node{int x,y;}a[1000005],b[1000005];
bool cmp(node x,node y){return x.x<y.x;}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>n>>m;
    for(int i=1; i<=n; i++) cin>>a[i].x>>a[i].y;
    int mini=(int)1e18;
    for(int i=1; i<=n; i++) mini=min(mini,a[i].x+a[i].y);
    sort(a+1,a+n+1,cmp);
    int ans=(m/mini)*2;
    for(int i=1; i<=n; i++){
        m-=a[i].x;
        ans=max(ans,i+(m/mini)*2);
    }
    cout<<ans;
    return 0;
}