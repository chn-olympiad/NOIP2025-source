#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e5+10;
ll n,m;
struct da{
    ll x,y,id;
}a[N],b[N];
ll solve1(ll m){
    ll ans=0;
    ans+=m/(a[1].x+a[1].y)*2;
    m-=m/(a[1].x+a[1].y)*(a[1].x+a[1].y);
    for(int i=1;i<=n;i++){
        if(m<b[i].x)break;
        m-=b[i].x;
        ans++;
    }
    return ans;
}
ll solve2(ll m){
    ll ans=0;
    ans+=m/(a[1].x+a[1].y)*2;
    m-=m/(a[1].x+a[1].y)*(a[1].x+a[1].y);
    ans--;
    m+=a[1].y;
    for(int i=1;i<=n;i++){
        if(m<b[i].x)break;
        if(a[1].id==b[i].id)continue;
        m-=b[i].x;
        ans++;
    }
    return ans;
}
ll solve3(ll m){
    ll ans=0,id=0;
    for(int i=1;i<=n;i++){
        if(m<b[i].x||b[i].x*2>a[1].x+a[1].y){
            id=i;
            break;
        }
        m-=b[i].x;
        ans++;
    }
    ans+=m/(a[1].x+a[1].y)*2;
    m-=m/(a[1].x+a[1].y)*(a[1].x+a[1].y);
    if(id&&m+b[id-1].x>a[1].x+a[1].y)ans++;
    return ans;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        cin>>a[i].x>>a[i].y;
        b[i].x=a[i].x;
        b[i].y=a[i].y;
        a[i].id=b[i].id=i;
    }
    sort(a+1,a+n+1,[=](da a,da b){return a.x+a.y<b.x+b.y;});
    sort(b+1,b+n+1,[=](da a,da b){return a.x<b.x;});
    cout<<solve3(m);
    return 0;
}