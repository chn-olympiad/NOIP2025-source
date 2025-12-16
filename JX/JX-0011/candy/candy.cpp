#include<bits/stdc++.h>
#define reg register
#define rep(i,a,b) for(reg int (i)=(a);(i)<=(b);++(i))
#define drep(i,a,b) for(reg int (i)=(a);(i)>=(b);--(i))
#define ll long long
#define int ll
#define il inline
#define pb push_back
#define ins insert
using namespace std;
template<typename T>void cer(T x){cerr<<x<<'\n';}
template<typename T,typename ...A>void cer(T x,A ...r){cerr<<x<<' ';cer(r...);}
const int N=1e5+10;
struct CANDY{
    int x,y; //1e9
    bool usd;
    bool operator < (const CANDY X)const{
        if(x==X.x)return y<X.y;
        return x<X.x;
    }
}c[N];
int lst[N];
signed main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin.tie(0)->sync_with_stdio(0);
    int n,m;cin>>n>>m;
    int minn=0x7fffffff,idx=-1;
    rep(i,1,n)cin>>c[i].x>>c[i].y;
    sort(c+1,c+n+1);
    rep(i,1,n){
        if(c[i].x+c[i].y==minn)if(c[i].y<c[idx].y)idx=i;
        if(c[i].x+c[i].y<minn){
            minn=c[i].x+c[i].y;
            idx=i;
        }
    }
    int ans=0;
    if(m>=minn){
        ans=(m/minn)*2;
    }
    rep(i,1,n){
        if(c[i].x<=m){
            m-=c[i].x;
            ans=max(ans,i+(m/minn)*2);
        }else break;
    }
    cout<<ans<<'\n';
    return 0;
}