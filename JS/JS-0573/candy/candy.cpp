#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5;
int n, m, id;
array <int,2> minn;
struct node{
    int x, y;
}a[N];
bool cmp(node a, node b){
    return a.x<b.x;
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1; i<=n; i++){
        cin>>a[i].x>>a[i].y;
    }
    minn[0]=1e18;
    sort(a+1,a+1+n,cmp);
    for(int i=1; i<=n; i++){
        array<int,2> p={a[i].x+a[i].y,a[i].x};
        if(p<minn)minn=p,id=i;
    }
    // cout<<minn[0]<<' '<<minn[1]<<' '<<id<<'\n';
    int ans=(m/minn[0])*2+(m%minn[0]>=minn[1]);
    // cout<<ans<<'\n';
    for(int i=1; i<=n; i++){
        if(i!=id){
            // cout<<a[i].x<<'\n';
            m-=a[i].x;
            if(m<0)break;
        }
        ans=max(ans,i-(i>=id)+(m/minn[0])*2+(m%minn[0]>=minn[1]));
        // cout<<m<<' '<<i<<'\n';
    }
    cout<<ans<<'\n';
    return 0;
}