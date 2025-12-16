#include<bits/stdc++.h>
using namespace std;
using ll=long long;

struct date{
    ll x,y,z;
}a[100010];
bool cmp( date l,date r){
    return l.z<r.z;
}
struct det{
    ll x,y;
}b[100010];
bool cmq( det l,det r){
    return l.x<r.x;
}
ll ans;
ll n,m;
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;

    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        a[i].z=a[i].x+a[i].y;
        b[i].x=a[i].x;
        b[i].y=a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    sort(b+1,b+n+1,cmq);

    int r=0;
    ll i=1;
    ll u=m/a[1].z;
    ll v=m%a[1].z;
    ans+=u*2;
    if(v==0){
        cout<<ans;
        return 0;
    }
    while(1){
        if(r==1) i--;
        r=0;
        if(v>=b[i].x) {
           v=v-b[i].x;
           ans++;
        }
        if(b[i].y<b[i+1].x&&v>=b[i].y){
            v-=b[i].y;
            ans++;
            r=1;
            if(b[i].x>v) break;
        }
        if(b[i].x>v) break;
        if(b[i+1].x>v&&r==0) break;
        i++;
    }
    cout<<ans;

    return 0;
}
