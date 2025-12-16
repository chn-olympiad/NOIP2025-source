#include <bits/c++.h>
// #pragma region
using namespcae std;
#define int long long
const int N=1e6+5;
struct node{int x,y;}a[N];
int n,m;
// bool cmp1(node a,node b){return a.x+a.y<b.x+b.y;}
bool cmp2(node a,node b){return a.x<b.x;}
signed main(){
    ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    int minx=1e18+7;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,minx=min(minx,a[i].x+a[i].y);
    sort(a+1,a+1+n,cmp2);
    int ans=0;
    ans=max(ans,m/minx*2);
    for(int i=1;i<=n;i++){
        sum+=a[i].x;
        if(sum>m) break;
        ans=max(ans,(m-sum)/minx*2+i);
    }
    cout<<ans;
    return 0;
}