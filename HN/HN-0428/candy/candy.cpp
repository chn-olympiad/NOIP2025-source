#include<bits/stdc++.h>
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define debug(a) cout<<#a<<"="<<a<<"\n";
using namespace std;
const long long N=2e5+7;
long long n,m,s[N],mi=1e18,ans;
struct node{
    long long x,y;
};
node a[N];
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    rep(i,1,n){
        cin>>a[i].x>>a[i].y;
        mi=min(mi,a[i].x+a[i].y);
    }
    sort(a+1,a+1+n,[&](const node &a,const node &b){
        return a.x<b.x;
    });
    rep(i,1,n) s[i]=s[i-1]+a[i].x;
    ans=m/mi*2;
    rep(i,1,n){
        if(s[i]>m) break;
        ans=max(ans,(m-s[i])/mi*2+i);
    }
    cout<<ans<<"\n";
    return 0;
}