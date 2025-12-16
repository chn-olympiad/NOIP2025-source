#include<bits/stdc++.h>
using namespace std;
const int N = 1e5+5;
long long maxx,n,m,minn,ans;
struct node{
    long long x,y;
} a[N];
bool cmp(node a,node b){
    return a.x<b.x;
}
int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>n>>m;
    minn = 9e18;
    for(int i = 1; i<=n; i++){
        cin>>a[i].x>>a[i].y;
        minn = min(minn,a[i].x+a[i].y);
    }
    sort(a+1,a+1+n,cmp);
    for(int i = 1; i<=n; i++){
        if(m-a[i].x>=0 && a[i].x<=minn/2) {
            m -= a[i].x;
            ans++;
            maxx = max(maxx,a[i].x);
        } else break;
    }
    ans += (m/minn)*2;
    m %= minn;
    if(m+maxx>=minn) ans++;
    cout<<ans<<"\n";
    return 0;
}
