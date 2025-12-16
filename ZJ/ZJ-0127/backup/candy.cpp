#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,m;
struct typ{
    int x,y;
}cd[N];
int pre[N];
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;++i)cin>>cd[i].x>>cd[i].y;
    int mins=1e18;
    for(int i=1;i<=n;++i)mins=min(mins,cd[i].x+cd[i].y);
    sort(cd+1,cd+n+1,[&](typ x,typ y){
        return x.x<y.x;
    });
    for(int i=1;i<=n;++i){
        pre[i]=pre[i-1]+cd[i].x;
    }
    int ans=0;
    for(int i=0;i<=n;++i){
        ans=max(ans,i+((m-pre[i])/mins)*2);
    }
    cout<<ans<<"\n";
}