#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,m;
struct node{
    int x,y;
}a[100005];
bool vis[100005];
bool cmp(node a,node b){
    return a.x<b.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int mn=1e18;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,mn=min(a[i].x+a[i].y,mn);
    sort(a+1,a+n+1,cmp);
    int ans=0,res=0;
    ans=max(ans,m/mn*2);
    for(int i=1;i<=n;i++){
        if(m>a[i].x){
            res++;
            m-=a[i].x;
        }ans=max(ans,res+m/mn*2);
    }
    cout<<ans;
    return 0;
}
