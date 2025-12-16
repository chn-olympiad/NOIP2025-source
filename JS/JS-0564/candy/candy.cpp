#include <bits/stdc++.h>
using namespace std;
#define ll long long
const int N=1e5+10;
const int INF=0x7f;
struct CANDY{
    int x,y;
}c[N];

bool cmp(const CANDY&a,const CANDY&b){
    return a.x<b.x;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    ll n,m;
    ll misum=INF,ans=0;
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>c[i].x>>c[i].y;
        if(misum>(c[i].x+c[i].y)){
            misum=c[i].x+c[i].y;
        }
    }
    ans=m/misum*2;
    if(m%misum==0){
        cout<<ans;
        return 0;
    }
    sort(c+1,c+n+1,cmp);
    ll rest=m%misum;
//    int pos=1;
//    while(rest&&pos<=n){
//        rest=rest-c[pos].x;
//        ans++;
//        pos++;
//    }
    for(int i=1;i<=n;i++){
        if(rest-c[i].x<0) break;
        rest=rest-c[i].x;
        ans++;
    }
    cout<<ans;
    return 0;
}
