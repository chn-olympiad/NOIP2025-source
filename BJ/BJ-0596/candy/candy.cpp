/*
long long
*/
#include<bits/stdc++.h>
using namespace std;
#define rep(i,a,b) for(int i=a;i<=b;++i)
#define per(i,a,b) for(int i=a;i>=b;--i)
#define int long long
#define debug cout<<"help!\n"
const int N=1e5+5,inf=1e10;
int n,m,mn=inf,ans;
struct node{ int x,y; }a[N];
bool cmp(node a,node b){ return a.x<b.x; }
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    cin>>n>>m;
    rep(i,1,n) cin>>a[i].x>>a[i].y;
    rep(i,1,n) mn=min(a[i].x+a[i].y,mn);
//    cout<<mn<<' ';
    sort(a+1,a+1+n,cmp);
    int l=1;
    while(l<=n){
        if(a[l].x+a[l+1].x<=mn) m-=a[l].x+a[l+1].x,ans+=2;
        else break;
        l+=2;
    }
//    cout<<ans<<' '<<m<<'\n';
    ans+=(m/mn)*2; m%=mn;
    --l;
    while(l<=n){
        if(a[l].x<=m) m-=a[l].x,++ans;
        else break;
        ++l;
    }
    cout<<ans;
    return 0;
}
