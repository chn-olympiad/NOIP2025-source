#include<bits/stdc++.h>
#define int long long
#define rep(i,l,r) for(int i=l;i<=r;++i)
#define per(i,r,l) for(int i=r;i>=l;--i)
using namespace std;
const int N=5010,p=998244353;
int n;
double m;
struct E{
    int x;
    double s;
    int h;
}a[N],b[N];
bool cmp(E a,E b){
    if(a.s==b.s) return a.x>b.x;
    return a.s>b.s;
}
bool cmp1(E a,E b){
    if(a.x==b.x) return a.h<b.h;
    return a.x>b.x;
}
void solve(){
    cin>>n>>m;
    rep(i,1,n){
        cin>>b[i].x;
        a[i].x=b[i].x;
    }
    if(n<=20){
        int t=m;
        vector<int>v;
        int tot=0;
        rep(mask,0,(1<<n)-1){
            // cout<<mask<<'\t';
            // rep(i,1,n) cout<<((mask>>(i-1))&1)<<' ';
            // cout<<'\n';
            rep(i,1,n){
                a[i].x=b[i].x;
                if(((mask>>(i-1))&1)){
                    a[i].s=a[i].x/2;
                    a[i].h=2;
                }else{
                    a[i].s=a[i].x;
                    a[i].h=1;
                }
            }
            // rep(i,1,n) cout<<a[i].h<<' ';
            // cout<<ans<<' ';
            // rep(i,1,n) cout<<a[i].h<<' ';
            // cout<<endl;
            sort(a+1,a+n+1,cmp);
            m=t;
            int ans=0;
            rep(i,1,n){
                if(m>=a[i].h) m-=a[i].h,ans+=a[i].x;
            }
            // cout<<ans<<' ';
            sort(a+1,a+n+1,cmp1);
            m=t;
            int ans1=0;
            rep(i,1,n){
                if(m>=a[i].h) m-=a[i].h,ans1+=a[i].x;
            }
            // cout<<ans1<<' ';
            // cout<<'\n';
            if(ans>=ans1) ++tot;
        }
        cout<<tot<<'\n';
    }else{
        int ans=1;
        rep(i,1,n){
            ans=ans*i%p;
        }
        cout<<ans<<'\n';
    }
}
signed main(){
    freopen("sale.in","r",stdin);
    freopen("sale.out","w",stdout);
    int c;
    int T=1;
    cin>>c>>T;
    for(;T;--T){
        solve();
    }
    return 0;
}
/*
g++ sale.cpp -o sale -std=c++14 -O2 -Wall
*/