#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using pii=pair<int,int>;
constexpr int N=1e5+5;
int n;
ll m;
struct Candy {
    int id,x,y;
} a[N];
bool cmp(Candy &x,Candy &y) {
    return x.x<y.x||(x.x==y.x&&x.y<y.y);
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin>>n>>m;
    int minsum=2e9;
    for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].id=i,minsum=min(minsum,a[i].x+a[i].y);
    sort(a+1,a+n+1,cmp);
    // cerr<<"\n";
    // for(int i=1;i<=n;i++) cerr<<a[i].x<<" "<<a[i].y<<"\n";
    ll ans=0,sum=0;
    for(int i=0;i<=n;i++) {
        ll cur=0,m2=m;
        sum+=a[i].x;
        if(sum>m) break;
        m2-=sum,cur+=i;
        cur+=m2/minsum*2,m2-=m2/minsum*minsum;
        ans=max(ans,cur);
    }
    cout<<ans<<"\n";
    return 0;
}
// #include<bits/stdc++.h>
// using namespace std;
// using ll=long long;
// using pii=pair<int,int>;
// constexpr int N=1e5+5;
// int n;
// ll m;
// struct Candy {
//     int id,x,y;
// } a[N];
// bool cmp1(Candy &x,Candy &y) {
//     return x.x+x.y<y.x+y.y;
// }
// bool cmp2(Candy &x,Candy &y) {
//     return x.x<y.x;
// }
// int main() {
//     ios::sync_with_stdio(false);
//     cin.tie(0);cout.tie(0);
//     cin>>n>>m;
//     for(int i=1;i<=n;i++) cin>>a[i].x>>a[i].y,a[i].id=i;
//     sort(a+1,a+n+1,cmp1);
//     cerr<<"\n";
//     for(int i=1;i<=n;i++) cerr<<a[i].x<<" "<<a[i].y<<"\n";
//     ll ans=m/(a[1].x+a[1].y)*2;
//     m-=m/(a[1].x+a[1].y)*(a[1].x+a[1].y);
//     sort(a+1,a+n+1,cmp2);
//     cerr<<"\n";
//     for(int i=1;i<=n;i++) cerr<<a[i].x<<" "<<a[i].y<<"\n";
//     for(int i=1;i<=n;i++) {
//         if(m-a[i].x<0) break;
//         ans++,m-=a[i].x;
//     }
//     cout<<ans<<"\n";
//     return 0;
// }
/*
m=500
1 100
2 100

*/
/*
#include<bits/stdc++.h>
using namespace std;
using ll=long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);

    return 0;
}
*/
