#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+10, INF=0x3f3f3f3f;
struct candy{
    int x, y, total;
}a[N];
bool cmp(candy x, candy y) {return x.x<y.x;}
void printn(int n){
    cout<<'\n';
    for(int i=1; i<=n&&a[i].x!=0; i++) cout<<a[i].x<<' '<<a[i].y<<'\n';
}

signed main(){
    freopen("candy.in", "r", stdin);
    freopen("candy.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int n, m, minn=INF;
    cin>>n>>m;
    for(int i=1; i<=n; i++){
        cin>>a[i].x>>a[i].y;
        a[i].total=a[i].x+a[i].y;
        minn=min(minn, a[i].total);
    }
//    sort(a+1, a+1+n, cmp1);
//    a[0]=a[1];
    sort(a+1, a+1+n, cmp);
//    int sum=m*2/a[0].total;
//    m-=m/a[0].total*a[0].total;
    int sum=m/minn*2;
    m-=m/minn*minn;
    for(int i=1; i<=n&&a[i].x<=m; i++){
        sum++;
        m-=a[i].x;
    }
    cout<<sum;
//    printn(n);
    return 0;
}
