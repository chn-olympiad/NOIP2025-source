#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=100010;
int n,m,ans;
struct cndy{
    int x,y,tot;
}a[N];
inline bool cmp(cndy X,cndy Y){
    return X.x<Y.x;
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    cin>>n>>m;
    int minn=1e10;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].tot=a[i].x+a[i].y;
        minn=min(minn,a[i].tot);
    }
    ans=m/minn*2;
    // cout<<ans<<'\n';
    m=m%minn;
    sort(a+1,a+n+1,cmp);
    int i=1;
    int anss=ans;
    while(1){
        while(i<=n&&a[i].x<=m){
            // cout<<ans<<' '<<i<<'\n';
            ans++,m-=a[i].x,i++;
        }
        if(ans<anss)break;
        anss=ans;
        ans-=2,m+=minn;
    }
    cout<<anss;
    return 0;
}