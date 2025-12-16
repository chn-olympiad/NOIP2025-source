#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5+5;

struct cd{
    int x,y,s;
}a[N];
int n;
ll m;
ll ans;

bool cmp(cd c1, cd c2){
    return c1.s < c2.s;
}

bool cmp1(cd c1, cd c2){
    return c1.x < c2.x;
}

int main(){
    freopen("candy.in","r",stdin);
    freopen("candy.out","w",stdout);
    cin >> n >> m;
    for(int i = 1; i <= n; i++) cin >> a[i].x >> a[i].y,a[i].s = a[i].x + a[i].y;
    sort(a+1,a+1+n,cmp1);
    sort(a+1,a+1+n,cmp);
    int ms = a[1].s;
    int ps = ms/2;
    sort(a+1,a+1+n,cmp1);
    for(int i = 1; i <= n; i++){
        if(a[i].x <= ps && a[i].x <= m){
            m-=a[i].x;
            ans++;
        }else break;
    }
    ans+=(m*1.0)/(ms*1.0) * 2.0;
    cout << ans << endl;
    return 0;
}