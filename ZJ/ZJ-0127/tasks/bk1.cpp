#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int n,m;
struct typ{
    int x,y;
}cd[N];
signed main(){
    cin>>n>>m;
    for(int i=1;i<=n;++i)cin>>cd[i].x>>cd[i].y;
    int mins=1e18;
    for(int i=1;i<=n;++i)mins=min(mins,cd[i].x+cd[i].y);
    int ans=(m/mins)*2,ls=m%mins;
    cerr<<" "<<mins<<" "<<ans<<" "<<ls<<"\n";
    sort(cd+1,cd+n+1,[&](typ x,typ y){
        return x.x<y.x;
    });
    for(int i=1;i<=n;++i){
        cout<<cd[i].x<<" "<<cd[i].y<<"\n";
    }
    for(int i=1;i<=n;++i){
        if(ls>=cd[i].x){
            ans++;
            ls-=cd[i].x;
        }else{
            break;
        }
    }
    cerr<<" "<<ls<<"\n";
    cout<<ans<<"\n";
}