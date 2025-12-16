#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define per(i,r,l) for(int i=r;i>=l;--i)
using namespace std;
const int N=2e5+10;
struct E{
    int x,y,sum;
}a[N];
int n,m;
bool cmp(E a,E b){
    return a.sum<b.sum;
}
bool cmp1(E a,E b){
    return a.x<b.x;
}
void solve(){
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i].x>>a[i].y;
        a[i].sum=a[i].x+a[i].y;
    }
    sort(a+1,a+n+1,cmp);
    int ans=m/a[1].sum*2,i=1,tt=a[1].sum;
    m=m%a[1].sum;
    sort(a+1,a+n+1,cmp1);
    for(;m&&i<=n;){
        if(m>=a[i].x) m-=a[i].x;
        else break;
        ++ans;
        ++i;
    }
    int t=m,ti=i;
    for(;;){
        t=m;
        m+=tt;
        int tot=0;
        ti=i;
        ans-=2;
        for(;m&&i<=n;){
            if(m>=a[i].x) m-=a[i].x;
            else break;
            ++tot;
            ++i;
        }
        if(tot>=2){
            ans+=tot;
        }else{
            ans+=2;
            break;
        }
    }
    // cout<<i<<' '<<a[ti].x<<'\n';
    // cout<<t<<'\n';
    cout<<ans<<'\n';
}
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    int T=1;
    // cin>>T;
    for(;T;--T){
        solve();
    }
    return 0;
}
/*
g++ candy.cpp -o candy -std=c++14 -O2 -Wall
*/