#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n,m,mn=1e18,ans;
struct node{int x,y;}a[N];
bool cmp(node x,node y){
    return x.x<y.x;
}signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;++i){
        cin>>a[i].x>>a[i].y;
        mn=min(mn,a[i].x+a[i].y);
    }sort(a+1,a+n+1,cmp);
    for(int i=1;i<=n+1;++i){
        if(m<0)break;
        ans=max(ans,i-1+m/mn*2);
        m-=a[i].x;
    }cout<<ans<<'\n';
    return 0;
}