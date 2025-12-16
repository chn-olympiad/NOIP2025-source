#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e5+7;
int n;
ll m,ans;
struct node{
    ll x,y;
    int id;
}a[N];
ll mx,my;
inline void calc(ll rm,ll cnt){
    ans=max(ans,(rm/(mx+my)*2ll)+cnt);
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    for(int i=1;i<=n;i++)cin>>a[i].x>>a[i].y,a[i].id=i;
    sort(a+1,a+1+n,[](const node &a,const node &b){
        return a.x+a.y<b.x+b.y;
    });
    mx=a[1].x,my=a[1].y;
    sort(a+1,a+1+n,[](const node &a,const node &b){
        return a.x<b.x;
    });
    int cnt=0;
    calc(m,cnt);
    for(int i=1;i<=n;i++){
        if(m>=a[i].x){
            m-=a[i].x,++cnt;
            calc(m,cnt);
        }else break;
    }
    cout<<ans<<'\n';
    return 0;
}